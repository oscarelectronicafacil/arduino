int vRead = A0;
float vOut;
float analogVal;
int wait = 500;

void setup() {
  // put your setup code here, to run once:
  pinMode(vRead, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  vOut = analogRead(vRead);
  analogVal = (5.0 * vOut)/ 1023.0;
  Serial.print("El voltage actual es: ");
  Serial.print(analogVal);
  Serial.println("V");
  delay(wait);
}
