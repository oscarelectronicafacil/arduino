int pinZumbador = 9;
int dt= 4000;
int pinPot = A1;
int potVal;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pinZumbador, OUTPUT);
  pinMode(pinPot, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  potVal= analogRead(pinPot);
  Serial.println(potVal);
  while(potVal > 500){
    digitalWrite(pinZumbador, HIGH);
    potVal = analogRead(pinPot);
    Serial.println(potVal);
  }
  digitalWrite(pinZumbador, LOW);
}
