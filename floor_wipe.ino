// Motor A connections
int enA = 9;
int in1 = 8;
int in2 = 7;
// Motor B connections
int enB = 3;
int in3 = 5;
int in4 = 4;

// Ultrasonic sensor connections
int trigPin = 12;  // Trigger pin
int echoPin = 11;  // Echo pin

// Distance threshold for obstacle detection (in cm)
int obstacleDistance = 20;

// Constant speed setting (0-255)
int normalSpeed = 180;

void setup() {
  // Set all the motor control pins to outputs
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  
  // Set ultrasonic sensor pins
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // Turn off motors - Initial state
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  
  // Initialize serial communication for debugging
  Serial.begin(9600);
}

void loop() {
  // Check for obstacles
  int distance = measureDistance();
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");
  
  if (distance < obstacleDistance) {
    // Obstacle detected, turn around
    Serial.println("Obstacle detected! Turning around...");
    turnAround();
    delay(1000);
  } else {
    // No obstacle, continue normal movement
    moveForward();
    delay(100);
  }
}


// Function to measure distance using ultrasonic sensor
int measureDistance() {
  // Clear the trigger pin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  // Send a 10 microsecond pulse to trigger pin
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  // Read the echo pin and calculate distance
  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2; // Speed of sound is 340 m/s or 0.034 cm/microsecond
  
  return distance;
}

// Function to move forward
void moveForward() {
  // Set motors to constant normal speed
  analogWrite(enA, normalSpeed);
  analogWrite(enB, normalSpeed);
  
  // Move forward
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

// Function to turn around when obstacle is detected
void turnAround() {
  // Stop motors first
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  delay(500);
  
  // Set motors to constant normal speed
  analogWrite(enA, normalSpeed);
  analogWrite(enB, normalSpeed);
  
  // Turn right (one motor forward, one backward)
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  
  // Turn for about 1 second (adjust as needed for 180 degrees)
  delay(1000);
  
  // Stop motors
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}