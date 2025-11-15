int pinYellow = 10;
int pinRed = 9;
int dt = 100;
int i;
int dtStop=2000;

void setup() {
  // put your setup code here, to run once:
  pinMode(pinYellow, OUTPUT);
  pinMode(pinRed, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(i=0;i<3;i++){
  digitalWrite(pinYellow, HIGH);
  delay(dt);
  digitalWrite(pinYellow, LOW);
  delay(dtStop);
  }
  

for(i=0;i<5;i++){
  digitalWrite(pinRed, HIGH);
  delay(dt);
  digitalWrite(pinRed,LOW);
  delay(dtStop);
}
  
}
