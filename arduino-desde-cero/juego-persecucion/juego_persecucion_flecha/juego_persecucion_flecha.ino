/*  Dibujo de Caracteres nuevos
 *  Con LCD 2x16 y Arduino
 *  By: www.elprofegarcia.com  componentes comprados en: www.dinastiatecnologica.com
 *  Programa para crear los nuevos caracteres o dibujos :
 *  https://www.dropbox.com/s/gxrjgoixs4ijzgl/Crear%20Letra%20LCD%202x16.xlsx?dl=0
 */
#include <LiquidCrystal.h>

LiquidCrystal lcd(7,6,5,4,3,2);   // Configura pines de salida para el LCD
  
// defino los nuevo caracter o imagenes
byte letra1[8] = { B01110, B01110, B01110, B00100, B11111, B00100, B01010, B01010 }; // dibujo 1
byte letra2[8] = { B01110, B01110, B01110, B10101, B01110, B00100, B01010, B10001 }; // dibujo 2
byte letra3[8] = { B00100, B00100, B00100, B00100, B00100, B11111, B01110, B00100 }; // dibujo flecha

void setup() {
  lcd.begin(16, 2);               // Configura el LCD con 16 columnas y 2 filas
  lcd.createChar(1, letra1);      // asigna los nuevos caracteres por numeros
  lcd.createChar(2, letra2);
  lcd.createChar(3, letra3);      // asigna la flecha
  lcd.clear();           // borrar Pantalla
} 

void loop() {
  lcd.setCursor(3, 1);   // Posicion del dibujo en 3,1
  lcd.write(byte(1));    // Presenta el dibujo 1
  delay (500);           // Espera 500 mili segundos
  lcd.setCursor(3, 1);   // Posicion del dibujo en 3,1
  lcd.write(byte(2));    // Presenta el dibujo 2
  delay (500);           // Espera 500 mili segundos
  lcd.setCursor(12,0);   // Nos posicionamos en 7,0
  lcd.write(byte(3));    // Dibujamos la flecha
}
