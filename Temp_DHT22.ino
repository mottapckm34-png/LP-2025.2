#include <DHT.h>


#define DHTPIN 2     
#define DHTTYPE DHT22   

DHT dht(DHTPIN, DHTTYPE);

void setup() {  
  Serial.begin(9600);

  Serial.println("DHT22 Test!");
  dht.begin(); 

  delay(2000); // 300.000
   
   
FILE *arq;
arq = fopen ("temp.txt","w");



}

void loop() {

  delay(2000);//300.000

  
  float h = dht.readHumidity();
  float t = dht.readTemperature();

  
  if (isnan(h) || isnan(t)) {
    Serial.println(F("Falha ao ler do sensor DHT!"));
    return;
  }

  
  Serial.print(F("Umidade: "));
  Serial.print(h);
  Serial.print(F("%\t")); 
  Serial.print(F("Temperatura: "));
  Serial.print(t);
  Serial.println(F("°C"));
}