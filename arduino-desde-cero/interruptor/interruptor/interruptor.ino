int buttonPin = 8;
int pinLed= 9;
int buttonRead;
int ledState = 0;
int buttonOld = 1;
int buttonNew;
int dt=400;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buttonPin, INPUT);
  pinMode(pinLed, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  
  buttonNew=digitalRead(buttonPin);
  Serial.println(buttonRead);
  delay(dt);
  if(buttonNew == 0 && buttonOld == 1){
    if(ledState == 0){ digitalWrite(pinLed, HIGH);
    ledState = 1;
    }
    else {
      digitalWrite(pinLed,LOW);
      ledState = 0;
    }
  }
  buttonOld = buttonNew;
}
