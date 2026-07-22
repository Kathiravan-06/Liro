const int leftSensor = 2;
const int centerSensor = 3;
const int rightSensor = 4;
const int ENA = 5;
const int IN1 = 6;
const int IN2 = 7;
const int IN3 = 8;
const int IN4 = 9;
const int ENB = 10;
int motorSpeed = 170;
void setup()
{
    pinMode(leftSensor, INPUT);
    pinMode(centerSensor, INPUT);
    pinMode(rightSensor, INPUT);
    pinMode(ENA, OUTPUT);
    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);
    pinMode(IN3, OUTPUT);
    pinMode(IN4, OUTPUT);
    pinMode(ENB, OUTPUT);
}
void loop()
{
    int L = digitalRead(leftSensor);
    int C = digitalRead(centerSensor);
    int R = digitalRead(rightSensor);
    if (L == HIGH && C == LOW && R == HIGH)
    {
        forward();
    }
    else if (L == LOW && C == HIGH && R == HIGH)
    {
        turnLeft();
    }
    else if (L == LOW && C == LOW && R == HIGH)
    {
        turnLeft();
    }
    else if (L == HIGH && C == HIGH && R == LOW)
    {
        turnRight();
    }
    else if (L == HIGH && C == LOW && R == LOW)
    {
        turnRight();
    }
    else if (L == LOW && C == LOW && R == LOW)
    {
        forward();
    }
    else
    {
        stopRobot();
    }
}
void forward()
{
    analogWrite(ENA, motorSpeed);
    analogWrite(ENB, motorSpeed);
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
}
void turnLeft()
{
    analogWrite(ENA, 100);
    analogWrite(ENB, 180);
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
}
void turnRight()
{
    analogWrite(ENA, 180);
    analogWrite(ENB, 100);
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