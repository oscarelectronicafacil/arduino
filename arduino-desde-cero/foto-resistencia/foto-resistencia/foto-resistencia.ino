int gPin = 9;
int rPin = 8;
int lightPin = A4;
int lightVal;
int dt=400;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(lightPin, INPUT);
  pinMode(rPin, OUTPUT);
  pinMode(gPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  lightVal= analogRead(lightPin);
  Serial.println(lightVal);
  W
  delay(dt);
  
}
