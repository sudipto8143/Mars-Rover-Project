/*
 * Mars Rover - Phase 1: Motor Test
 * This code tests the motors to make sure they spin the right way.
 * 
 * L298N Motor Driver connections:
 * ENA to Pin 10 (Speed control for Right Motor)
 * IN1 to Pin 9 (Direction 1 for Right Motor)
 * IN2 to Pin 8 (Direction 2 for Right Motor)
 * IN3 to Pin 7 (Direction 1 for Left Motor)
 * IN4 to Pin 6 (Direction 2 for Left Motor)
 * ENB to Pin 5 (Speed control for Left Motor)
 */

// Define motor pins
int ENA = 10;
int IN1 = 9;
int IN2 = 8;
int IN3 = 7;
int IN4 = 6;
int ENB = 5;

void setup() {
  // Set all motor pins as output so we can send power to them
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);

  // Set default speed (0 to 255)
  // You can change this number to make the rover go faster or slower!
  analogWrite(ENA, 150); // Right motor speed
  analogWrite(ENB, 150); // Left motor speed
}

void loop() {
  // 1. Move Forward for 2 seconds
  moveForward();
  delay(2000);

  // 2. Stop for 1 second
  stopMotors();
  delay(1000);

  // 3. Move Backward for 2 seconds
  moveBackward();
  delay(2000);

  // 4. Stop for 1 second
  stopMotors();
  delay(1000);
}

// Function to move the rover forward
void moveForward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

// Function to move the rover backward
void moveBackward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

// Function to stop all motors
void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
