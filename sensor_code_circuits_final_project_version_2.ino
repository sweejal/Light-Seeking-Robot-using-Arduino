const int EN=9;
const int EN2=10;
const int MC1=3;
const int MC2=2;
const int MC3=4;
const int MC4=5;


int rate = 100;

void setup() {
  // put your setup code here, to run once:
  pinMode(EN, OUTPUT);
  pinMode(MC1, OUTPUT);
  pinMode(MC2, OUTPUT);
  pinMode(EN2, OUTPUT);
  pinMode(MC3, OUTPUT);
  pinMode(MC4, OUTPUT);
  Serial.begin(9600);
  brake();
}

void loop() {

forward(rate);
forward2(rate);
delay(17000);
reverse(rate);
reverse2(rate);
delay(1000);
forward(rate);
reverse2(rate);
delay(1000);
brake();
brake2();
delay(1000);
}

void forward (int rate)
{
    digitalWrite(EN, LOW);
    digitalWrite(MC2, HIGH);
    digitalWrite(MC1, LOW);
    analogWrite(EN, rate); 
}

void forward2 (int rate)
{
    digitalWrite(EN2, LOW);
    digitalWrite(MC4, HIGH);
    digitalWrite(MC3, LOW);
    analogWrite(EN2, rate); 
}

void reverse (int rate)
{
    digitalWrite(EN, LOW);
    digitalWrite(MC2, LOW);
    digitalWrite(MC1, HIGH);
    analogWrite(EN, rate);
}

void reverse2 (int rate)
{
    digitalWrite(EN2, LOW);
    digitalWrite(MC4, LOW);
    digitalWrite(MC3, HIGH);
    analogWrite(EN2, rate);
}

void brake ()
{
    digitalWrite(EN, LOW);
    digitalWrite(MC1, LOW);
    digitalWrite(MC2, LOW);
    digitalWrite(EN, HIGH);
}

void brake2 ()
{
    digitalWrite(EN2, LOW);
    digitalWrite(MC3, LOW);
    digitalWrite(MC4, LOW);
    digitalWrite(EN2, HIGH);
}