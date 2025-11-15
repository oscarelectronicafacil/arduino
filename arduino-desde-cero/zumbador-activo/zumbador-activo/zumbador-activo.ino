int pinZumbador = 9;
int number;
String msg1 = "Introduce tu numero";
int dt= 4000;
int pinPot = A1;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pinZumbador, OUTPUT);
  pinMode(pinPot, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println();
  Ser
  while(Serial.available() == 0){

  }
  number= Serial.parseInt();
  if(number > 10){
    digitalWrite(pinZumbador, HIGH);
    delay(dt);
    digitalWrite(pinZumbador, LOW);
  }
  delay(dt);
}
