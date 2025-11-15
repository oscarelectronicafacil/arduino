int vRead = A0;
float vOut;
float analogVal;
int wait = 500;
int ledVerde = 10;
int ledAmarillo = 11;
int ledRojo = 12;

void setup() {
  // put your setup code here, to run once:
  pinMode(vRead, INPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarillo, OUTPUT);
  pinMode(ledRojo, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  vOut = analogRead(vRead);
  analogVal = (5.0 * vOut)/ 1023.0;
  Serial.print("El voltage actual es: ");
  Serial.print(analogVal);
  Serial.println("V");
  if(analogVal > 0 && analogVal < 1)
    {
    digitalWrite(ledVerde, HIGH);
    digitalWrite(ledAmarillo, LOW);
    digitalWrite(ledRojo, LOW);
    }

  if(analogVal  > 1 && analogVal < 3){
    digitalWrite(ledVerde, LOW);
    digitalWrite(ledAmarillo, HIGH);
    digitalWrite(ledRojo, LOW);
  }
  if(analogVal  > 3 ){
    digitalWrite(ledVerde, LOW);
    digitalWrite(ledAmarillo, LOW);
    digitalWrite(ledRojo, HIGH);
  }
  delay(wait);
  
}
