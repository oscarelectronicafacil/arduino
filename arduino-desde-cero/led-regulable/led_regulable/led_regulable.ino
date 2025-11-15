int potPin = A0;
int potVal;
float analogVal;
int wait = 500;
int ledPin = 10;
int light;

void setup() {
  // put your setup code here, to run once:
  pinMode(potVal, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  Serial.println(potVal);
  light = map(potVal,0,1023,0,255);
  analogWrite(ledPin, light);
  delay(wait);
  
}
