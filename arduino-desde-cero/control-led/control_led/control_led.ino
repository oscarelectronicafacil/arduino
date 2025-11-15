int vRead = A0;
float vOut;
float analogVal;
int wait = 500;
int ledPin = 10;

void setup() {
  // put your setup code here, to run once:
  pinMode(vRead, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  vOut = analogRead(vRead);
  analogVal = (5.0 * vOut)/ 1023.0;
  Serial.print("El voltage actual es: ");
  Serial.print(analogVal);
  Serial.println("V");
  if(analogVal >= 2 && analogVal <= 4)
    {
    digitalWrite(ledPin, HIGH);
    }
  if(analogVal < 2){
    digitalWrite(ledPin, LOW);
  }
  delay(wait);
  
}
