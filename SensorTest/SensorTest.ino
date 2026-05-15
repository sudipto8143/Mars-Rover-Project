/*
 * Mars Rover - Phase 2: Sensor Test
 * This code tests the Ultrasonic Sensor (the rover's eyes)
 * Open the Serial Monitor (magnifying glass icon top right) to see the distances!
 *
 * HC-SR04 connections:
 * VCC to 5V
 * GND to GND
 * TRIG to Pin 11
 * ECHO to Pin 12
 */

int trigPin = 11;
int echoPin = 12;

void setup() {
  // Start communication with the computer to show distances
  Serial.begin(9600);
  
  // Set sensor pins
  pinMode(trigPin, OUTPUT); // Sends the sound wave out
  pinMode(echoPin, INPUT);  // Listens for the sound wave to bounce back
}

void loop() {
  // 1. Send out a quick sound wave
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // 2. Listen for the echo and measure the time
  long duration = pulseIn(echoPin, HIGH);

  // 3. Calculate distance in centimeters
  // Sound travels at 343 meters per second. 
  // We divide by 2 because the sound goes out AND back.
  int distanceCm = duration * 0.034 / 2;

  // 4. Print the distance to the Serial Monitor
  Serial.print("Distance to obstacle: ");
  Serial.print(distanceCm);
  Serial.println(" cm");

  // Wait half a second before measuring again
  delay(500);
}
