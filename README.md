# Deneyapkart ile BMP280 Basınç ve İrtifa Takip Sistemi 👋

Bu proje, **Deneyapkart** (ESP32 tabanlı) geliştirme kartı ve **BMP280** barometrik basınç sensörü kullanılarak atmosferik verilerin izlenmesini sağlar. Özellikle model uydu, İHA ve meteoroloji istasyonu gibi projeler için temel bir telemetri modülü olarak tasarlanmıştır.

## 🚀 Özellikler
* **Gerçek Zamanlı Veri:** Anlık basınç (hPa) ve sıcaklık (°C) ölçümü.
* **İrtifa Hesaplama:** Deniz seviyesi basıncı referans alınarak hassas yükseklik verisi üretimi.
* **Geliştirilebilir Yapı:** Verilerin SD karta kaydedilmesi veya Wi-Fi üzerinden aktarılmasına uygun altyapı.

## 🛠 Donanım Gereksinimleri
* Deneyapkart (veya herhangi bir ESP32 tabanlı kart)
* BMP280 Basınç ve Sıcaklık Sensörü
* Jumper Kablolar
* Breadboard

## 🔌 Bağlantı Şeması
| BMP280 | Deneyapkart | Açıklama |
| :--- | :--- | :--- |
| VCC | 3.3V | Güç |
| GND | GND | Toprak |
| SCL | SCL (D1) | I2C Saat |
| SDA | SDA (D0) | I2C Veri |

## 📐 Matematiksel Model
Projede irtifa hesabı, Uluslararası Standart Atmosfer (ISA) denklemi kullanılarak hesaplanmaktadır:

$$Altitude = 44330 \times \left(1 - \left(\frac{P}{P_0}\right)^{\frac{1}{5.255}}\right)$$

Burada $P$ sensörden okunan basıncı, $P_0$ ise deniz seviyesindeki standart basıncı (1013.25 hPa) temsil eder.

## 💻 Kurulum ve Kullanım
1. Bu repoyu bilgisayarınıza indirin.
2. Arduino IDE üzerinde `Adafruit BMP280 Library` kütüphanesini kurun.
4. Kodları kartınıza yükleyin.
5. Seri port ekranını **115200 baud** hızında açarak verileri izleyin.

