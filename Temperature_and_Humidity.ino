#include <LiquidCrystal.h>
#include <DHT.h>

// إعداد حساس الحرارة والرطوبة
#define DHTPIN 7
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

// RS, E, D4, D5, D6, D7 : ترتيب أرجل الشاشة
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  lcd.begin(16, 2);
  dht.begin();

  lcd.setCursor(0, 0);
  lcd.print("Temp & Humidity");

  lcd.setCursor(0, 1);
  lcd.print("Starting...");

  delay(2000);
  lcd.clear();
}

void loop() {
  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  // التأكد من أن الحساس يرسل قراءة صحيحة
  if (isnan(temp) || isnan(hum)) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Sensor Error!");
    lcd.setCursor(0, 1);
    lcd.print("Check DHT11");
    delay(2000);
    return;
  }

  // عرض درجة الحرارة
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temp, 1);
  lcd.print((char)223);
  lcd.print("C   ");

  // عرض الرطوبة
  lcd.setCursor(0, 1);
  lcd.print("Humidity: ");
  lcd.print(hum, 0);
  lcd.print("%   ");

  delay(2000);
}
