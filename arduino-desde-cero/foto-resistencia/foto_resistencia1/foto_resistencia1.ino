int buttonPin = 8;
int pinLed= 9;
int buttonRead;
int dt=400;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buttonPin, INPUT);
  pinMode(pinLed, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  buttonRead=digitalRead(buttonPin);
  Serial.println(buttonRead);
  delay(dt);
  if(buttonRead){
    digitalWrite(pinLed, HIGH);
  }else digitalWrite(pinLed, LOW);
  
}
