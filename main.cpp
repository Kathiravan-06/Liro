const int leftSensor = 2;
const int rightSensor = 3;
const int ENA = 5;
const int IN1 = 6;
const int IN2 = 7;
const int ENB = 10;
const int IN3 = 8;
const int IN4 = 9;
int speedA = 170;
int speedB = 170;
void setup()
{
    pinMode(leftSensor, INPUT);
    pinMode(rightSensor, INPUT);
    pinMode(ENA, OUTPUT);
    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);
    pinMode(ENB, OUTPUT);
    pinMode(IN3, OUTPUT);
    pinMode(IN4, OUTPUT);
}
void loop()
{
    int left = digitalRead(leftSensor);
    int right = digitalRead(rightSensor);
    if(left == HIGH && right == HIGH)
    {
        forward();
    }
    else if(left == LOW && right == HIGH)
    {
        turnLeft();
    }
    else if(left == HIGH && right == LOW)
    {
        turnRight();
    }
    else if(left == LOW && right == LOW)
    {
        stopRobot();
    }
}
void forward()
{
    analogWrite(ENA, speedA);
    analogWrite(ENB, speedB);
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
}
void turnLeft()
{
    analogWrite(ENA, 90);
    analogWrite(ENB, 180);
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
}
void turnRight()
{
    analogWrite(ENA, 180);
    analogWrite(ENB, 90);
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
}
void stopRobot()
{
    analogWrite(ENA, 0);
    analogWrite(ENB, 0);
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
}
