int blinkTimes;
String msg1= "Por favor, ingresa el numero de parpadeos: ";
String msg2= "Tu numero es:";
int i;
int pinLed = 10;
int dt = 400;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pinLed,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(msg1);
  while(Serial.available() == 0){

  }
  blinkTimes = Serial.parseInt();
  Serial.print(msg2);
  Serial.println(blinkTimes);
  for(i=0;i<blinkTimes;i++){
    digitalWrite(pinLed, HIGH);
    delay(dt);
    digitalWrite(pinLed, LOW);
    delay(dt);
  }
}
