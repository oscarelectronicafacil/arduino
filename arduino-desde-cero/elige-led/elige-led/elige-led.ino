int ledEncender=0;
int ledRojo = 9;
int ledVerde = 10;
int ledAzul = 11;
String msg1="Elige el led a encender";
String msg2="1. rojo";
String msg3= "2. verde";
String msg4="3. azul";
String msg5 = "4. turquesa";
int dt= 4000;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledRojo, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAzul, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println();
  Serial.println(msg1);
  Serial.println(msg2);
  Serial.println(msg3);
  Serial.println(msg4);
  Serial.println(msg5);
  while(Serial.available() == 0){

  }
  ledEncender = Serial.parseInt();
  switch (ledEncender){
    case 1: digitalWrite(ledRojo, HIGH);
            digitalWrite(ledVerde, LOW);
            digitalWrite(ledAzul, LOW);
            break;
    case 2: digitalWrite(ledRojo, LOW);
            digitalWrite(ledVerde, HIGH);
            digitalWrite(ledAzul, LOW);
            break;
    case 3: digitalWrite(ledRojo, LOW);
            digitalWrite(ledVerde, LOW);
            digitalWrite(ledAzul, HIGH);
            break;
    case 4: analogWrite(ledRojo, 0);
            analogWrite(ledVerde, 0);
            analogWrite(ledAzul, 10);
            break;  
    case 5: analogWrite(ledRojo, 255);
            analogWrite(ledVerde, 165);
            analogWrite(ledAzul, 0);
            break;       
    default: digitalWrite(ledRojo, LOW);
            digitalWrite(ledVerde, LOW);
            digitalWrite(ledAzul, LOW);
            break;
  }
  delay(dt);
}
