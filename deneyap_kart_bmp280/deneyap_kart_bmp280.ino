#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BMP280.h>

// I2C bağlantısı için nesne oluşturuyoruz
Adafruit_BMP280 bmp; 

void setup() {
  Serial.begin(115200);
  Serial.println("Deneyap 1A - BMP280 Testi Basliyor...");

  // BMP280'i başlatıyoruz. 
  if (!bmp.begin(0x76)) {
    Serial.println("BMP280 sensoru bulunamadi! Baglantilari kontrol edin.");
    while (1);
  }

  /* Sensör için varsayılan ayarlar */
  bmp.setSampling(Adafruit_BMP280::MODE_NORMAL,     /* Çalışma Modu. */
                  Adafruit_BMP280::SAMPLING_X2,     /* Sıcaklık oversampling */
                  Adafruit_BMP280::SAMPLING_X16,    /* Basınç oversampling */
                  Adafruit_BMP280::FILTER_X16,      /* Filtreleme. */
                  Adafruit_BMP280::STANDBY_MS_500); /* Bekleme süresi. */
}

void loop() {
    // Sıcaklık oku
    Serial.print(F("Sicaklik: "));
    Serial.print(bmp.readTemperature());
    Serial.println(" *C");

    // Basınç oku (Pascal cinsinden gelir, 100'e bölerek hPa/mbar yaparız)
    Serial.print(F("Basinc: "));
    Serial.print(bmp.readPressure() / 100);
    Serial.println(" hPa");

    // Yaklaşık rakım (Deniz seviyesi basıncı varsayılan 1013.25 hPa kabul edilir)
    Serial.print(F("Yaklasik Rakim: "));
    Serial.print(bmp.readAltitude(1013.25)); 
    Serial.println(" m");

    Serial.println("-----------------------");
    delay(1); // saniyede bir ölçüm yapıyoruz
}