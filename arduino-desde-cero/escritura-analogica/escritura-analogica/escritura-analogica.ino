int blueLed = 9;
int brightness = 55;
int brightness1 = 75;
int brightness2 = 100;
int brightness3 = 125;
int brightness4 = 150;
int brightness5 = 175;
int brightness6 = 255;
int dt = 1000;


void setup() {
  // put your setup code here, to run once:
pinMode(blueLed, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
analogWrite(blueLed, brightness);
delay(dt);
analogWrite(blueLed, brightness1);
delay(dt);
analogWrite(blueLed, brightness2);
delay(dt);
analogWrite(blueLed, brightness3);
delay(dt);
analogWrite(blueLed, brightness4);
delay(dt);
analogWrite(blueLed, brightness5);
delay(dt);
analogWrite(blueLed, brightness6);
delay(dt);
}
