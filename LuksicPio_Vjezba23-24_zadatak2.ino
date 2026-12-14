#define tipkalo1 2
#define tipkalo2 3
#define crvenaLed 11
#define zutaLed 10
#define zelenaLed 9


bool stanjeT1;
bool stanjeT2;
bool zadnjeStanjeT1 = HIGH;
byte rezimRada = 0;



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

  stanjeT1 = digitalRead(tipkalo1);
  stanjeT2 = digitalRead(tipkalo2);

  if (stanjeT2 == LOW) {
    rezimRada = 0;
  }
  if (stanjeT1 == LOW && zadnjeStanjeT1 == HIGH) {
    rezimRada = (rezimRada + 1) % 4;
  }
  zadnjeStanjeT1 = stanjeT1;

  Serial.print("Rezim rada: ");
  Serial.println(rezimRada);

  delay(150);

 
  switch(rezimRada)  {
    case 0:
    digitalWrite(zelenaLed, LOW);
    digitalWrite(zutaLed, LOW);
    digitalWrite(crvenaLed, LOW);
    Serial.println("Rezim 0: ISKLJUCENO");
    break;
    case 1:
    digitalWrite(zelenaLed, HIGH);
    digitalWrite(zutaLed, LOW);
    digitalWrite(crvenaLed, LOW);
    Serial.println("Rezim 1: EKO RAD");
    break;
      case 2:
    digitalWrite(zelenaLed, LOW);
    digitalWrite(zutaLed, HIGH);
    digitalWrite(crvenaLed, LOW);
    Serial.println("Rezim 2: POJACANI RAD");
    break;
      case 3:
    digitalWrite(zelenaLed, LOW);
    digitalWrite(zutaLed, LOW);
    digitalWrite(crvenaLed, HIGH);
    Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE");
    break;
     deffault:
    digitalWrite(zelenaLed, HIGH);
    digitalWrite(zutaLed, HIGH);
    digitalWrite(crvenaLed, HIGH);
    Serial.println("Nepoznati rezim!");
    break;
 }
}
  
 
