int pinZumbador = 9;
int dt= 10;
int pinPot = A1;
int potVal;
float  m = 9.7165;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pinZumbador, OUTPUT);
  pinMode(pinPot, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal=(9940/1023 * analogRead(pinPot))+60;
  Serial.println(potVal);

  digitalWrite(pinZumbador, LOW);
  delayMicroseconds(potVal);
  digitalWrite(pinZumbador, HIGH);
  delayMicroseconds(potVal);
}
