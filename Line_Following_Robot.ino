// Line Following Robot
// Arduino UNO + IR Sensors + L298N Motor Driver

#define leftSensor 2
#define rightSensor 3

// Motor Driver Pins
#define ENA 5
#define IN1 6
#define IN2 7

#define ENB 10
#define IN3 8
#define IN4 9

int speed = 150;

void setup() {

  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  int left = digitalRead(leftSensor);
  int right = digitalRead(rightSensor);

  // Both sensors detect black line
  if(left == LOW && right == LOW)
  {
    moveForward();
  }

  // Left sensor detects line
  else if(left == LOW && right == HIGH)
  {
    turnLeft();
  }

  // Right sensor detects line
  else if(left == HIGH && right == LOW)
  {
    turnRight();
  }

  // No line detected
  else
  {
    stopRobot();
  }
}


// Move forward
void moveForward()
{
  digitalWrite(IN1,HIGH);
  digitalWrite(IN2,LOW);

  digitalWrite(IN3,HIGH);
  digitalWrite(IN4,LOW);

  analogWrite(ENA,speed);
  analogWrite(ENB,speed);
}


// Turn left
void turnLeft()
{
  digitalWrite(IN1,LOW);
  digitalWrite(IN2,HIGH);

  digitalWrite(IN3,HIGH);
  digitalWrite(IN4,LOW);

  analogWrite(ENA,speed);
  analogWrite(ENB,speed);
}


// Turn right
void turnRight()
{
  digitalWrite(IN1,HIGH);
  digitalWrite(IN2,LOW);

  digitalWrite(IN3,LOW);
  digitalWrite(IN4,HIGH);

  analogWrite(ENA,speed);
  analogWrite(ENB,speed);
}


// Stop robot
void stopRobot()
{
  digitalWrite(IN1,LOW);
  digitalWrite(IN2,LOW);

  digitalWrite(IN3,LOW);
  digitalWrite(IN4,LOW);
}
