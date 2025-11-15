float radius;
float pi=3.1415;
float area;
String msg1 = "Introduce el radio de tu circulo: ";
String msg2 = "El area de tu circulo es: ";
int dt = 400;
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
  radius = Serial.parseFloat();
  area = pi * radius * radius;
  Serial.print(msg2);
  Serial.println(area);
  delay(dt);
}
