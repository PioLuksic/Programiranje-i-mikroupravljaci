unsigned int adc = 612;

byte postotak;
unsigned int napon_mV;
byte donjiBajt;

void setup() {
  Serial.begin(9600);

  postotak = (adc * 100UL) / 1023;
  napon_mV = (adc * 5000UL) / 1023;
  donjiBajt = adc;

  Serial.print("Postotak naponske skale: ");
  Serial.print(postotak);
  Serial.println(" %");

  Serial.print("Ulazni napon u mV: ");
  Serial.println(napon_mV);

  Serial.print("Donji bajt DEC: ");
  Serial.println(donjiBajt, DEC);

  Serial.print("Donji bajt HEX: ");
  Serial.println(donjiBajt, HEX);

  Serial.print("Donji bajt BIN: ");
  Serial.println(donjiBajt, BIN);
}

void loop() {

}