
// PROJET : SYSTEME DE DETECTION DU NIVEAU D'EAU
// Microcontroleur : Arduino Uno

// Declaration des capteurs
const int capteurBas = 2;
const int capteurMoyen = 3;
const int capteurHaut = 4;

// Declaration des LED
const int ledRouge = 8;
const int ledJaune = 9;
const int ledVerte = 10;

void setup() {

  // Configuration des capteurs
  pinMode(capteurBas, INPUT);
  pinMode(capteurMoyen, INPUT);
  pinMode(capteurHaut, INPUT);

  // Configuration des LED
  pinMode(ledRouge, OUTPUT);
  pinMode(ledJaune, OUTPUT);
  pinMode(ledVerte, OUTPUT);

  // Communication serie
  Serial.begin(9600);
}

void loop() {

  // Lecture des capteurs
  int bas = digitalRead(capteurBas);
  int moyen = digitalRead(capteurMoyen);
  int haut = digitalRead(capteurHaut);

  // Eteindre toutes les LED
  digitalWrite(ledRouge, LOW);
  digitalWrite(ledJaune, LOW);
  digitalWrite(ledVerte, LOW);

  // Detection du niveau d'eau
  if (haut == HIGH) {

    digitalWrite(ledVerte, HIGH);
    Serial.println("Reservoir plein");

  }
  else if (moyen == HIGH) {

    digitalWrite(ledJaune, HIGH);
    Serial.println("Niveau moyen");

  }
  else if (bas == HIGH) {

    digitalWrite(ledRouge, HIGH);
    Serial.println("Niveau bas");

  }
  else {

    digitalWrite(ledRouge, HIGH);
    Serial.println("Reservoir vide");

  }

  delay(1000);
}
