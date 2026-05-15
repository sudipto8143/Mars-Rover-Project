/*
 * Mars Rover - Phase 3: Autonomous Obstacle Avoidance
 * This code combines the motors and the sensor.
 * The rover will drive forward until it sees a "rock" (obstacle).
 * Then it will stop, turn to the right to find a clear path, and keep going!
 */

// ----- MOTOR PINS -----
int ENA = 10;
int IN1 = 9;
int IN2 = 8;
int IN3 = 7;
int IN4 = 6;
int ENB = 5;

// ----- SENSOR PINS -----
int trigPin = 11;
int echoPin = 12;

void setup() {
  // Motor setup
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);

  // Sensor setup
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Set motor speeds (0-255)
  analogWrite(ENA, 150); 
  analogWrite(ENB, 150); 
  
  // Wait 2 seconds before starting to give us time to put it on the floor
  delay(2000); 
}

void loop() {
  int distance = checkDistance();

  // If the obstacle is closer than 20 cm and we get a valid reading (> 0)
  if (distance < 20 && distance > 0) {
    // Oh no, an obstacle!
    
    // 1. Stop!
    stopMotors();
    delay(500); // Wait half a second
    
    // 2. Back up a little bit
    moveBackward();
    delay(400); 
    
    // 3. Turn Right to look for a clear path
    turnRight();
    delay(400); // How long it turns depends on your motors and floor
    
    // 4. Stop again before moving forward
    stopMotors();
    delay(500);
  } else {
    // The path is clear! Keep going forward.
    moveForward();
  }
}

// ----- HELPER FUNCTIONS -----

// Function to measure distance using the ultrasonic sensor
int checkDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  int distanceCm = duration * 0.034 / 2;
  return distanceCm;
}

void moveForward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void moveBackward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnRight() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH); // Right motor backward
  digitalWrite(IN3, HIGH); // Left motor forward
  digitalWrite(IN4, LOW);
}

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
