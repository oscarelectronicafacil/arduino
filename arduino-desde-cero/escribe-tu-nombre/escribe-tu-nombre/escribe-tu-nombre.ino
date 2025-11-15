String myName;
String msg1="Elige el led a encender";
String msg2="Hola ";
String msg3 = ", bienbenido";
int dt= 400;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println();
  Serial.println(msg1);
  while(Serial.available() == 0){

  }
  myName = Serial.readString();
  Serial.print(msg2);
  Serial.print(myName);
  Serial.println(msg3);
  delay(dt);
}
