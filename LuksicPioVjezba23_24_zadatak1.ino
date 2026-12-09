#define tipkalo1 2
#define tipkalo2 3
#define crvenaLed 11
#define zutaLed 10
#define zelenaLed 9


bool stanjeT1;
bool stanjeT2;




void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);


  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);
  pinMode(crvenaLed, OUTPUT);
  pinMode(zutaLed, OUTPUT);
  pinMode(zelenaLed, OUTPUT);


  digitalWrite(crvenaLed, HIGH);
  digitalWrite(zutaLed, LOW);
  digitalWrite(zelenaLed, LOW);
}


void loop() {
  // put your main code here, to run repeatedly:
  stanjeT1 = digitalRead(tipkalo1);
  stanjeT2 = digitalRead(tipkalo2);


  if (stanjeT1 == LOW && stanjeT2 == LOW) {
    digitalWrite(crvenaLed, LOW);
    digitalWrite(zutaLed, LOW);
    digitalWrite(zelenaLed, HIGH);
    Serial.println("STATUS: STROJ UKLJUCEN (Oba tipkala)");
  } else if (stanjeT1 == LOW || stanjeT2 == LOW) {
    digitalWrite(crvenaLed, LOW);
    digitalWrite(zutaLed, HIGH);
    digitalWrite(zelenaLed, LOW);
    Serial.println("STATUS: UPOZORENJE (Jedno tipkalo)");
  } else {
    digitalWrite(crvenaLed, HIGH);
    digitalWrite(zutaLed, LOW);
    digitalWrite(zelenaLed, LOW);
    Serial.println("STATUS: STROJ ISKLJUCEN");
  }
}
