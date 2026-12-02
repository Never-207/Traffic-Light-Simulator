
// Constantes et variables pour les feux de circulation pour voitures
const int DelRouge = 12;
const int DelOrange = 11;
const int DelVerte = 10;

// Constantes et variables pour les feux de circulation piétons
const int DelStop_pieton = 9;
const int DelMarche_pieton = 8;

// Constantes et variables pour le bouton poussoir et alarme
const int Bouton = 4;
const int Alarme = 2;
int EtatBouton = LOW;

void setup() {
  // Attribution des entrée ou sortie pour les variables crées
  pinMode (DelRouge, OUTPUT);
  pinMode (DelOrange, OUTPUT);
  pinMode (DelVerte, OUTPUT);
  pinMode (DelStop_pieton, OUTPUT);
  pinMode (DelMarche_pieton, OUTPUT);
  pinMode (Alarme, OUTPUT);

  pinMode (Bouton, INPUT);
}

void loop() {
  // Vérifier et stocker l'état du bouton boussoir
  EtatBouton = digitalRead (Bouton);

 // En cas de présence d'un piéton
  if (EtatBouton == HIGH) {
 
 // Del orange activé
 digitalWrite (DelRouge, LOW);
 digitalWrite (DelVerte, LOW);
 digitalWrite (DelOrange, HIGH);
 delay (1000);

// Del Rouge activé
digitalWrite (DelRouge, HIGH);
 digitalWrite (DelOrange, LOW);

// Autorisé passage piéton
digitalWrite (DelStop_pieton, LOW);
digitalWrite (DelMarche_pieton, HIGH);
delay (3000);

digitalWrite (DelMarche_pieton, LOW);
delay (300); 

digitalWrite (DelMarche_pieton, HIGH);
digitalWrite (Alarme, HIGH);
delay (300);
digitalWrite (DelMarche_pieton, LOW);
digitalWrite (Alarme, LOW);
delay (300);

digitalWrite (DelMarche_pieton, HIGH);
digitalWrite (Alarme, HIGH);
delay (300);
digitalWrite (DelMarche_pieton, LOW);
digitalWrite (Alarme, LOW);
delay (300);

digitalWrite (DelMarche_pieton, HIGH);
digitalWrite (Alarme, HIGH);
delay (300);
digitalWrite (DelMarche_pieton, LOW);
digitalWrite (Alarme, LOW);
delay (300);

//Transition vers cycle voiture
digitalWrite (DelStop_pieton, HIGH);
digitalWrite (DelRouge, LOW);
digitalWrite (DelVerte, HIGH);
delay (3000);

digitalWrite (DelVerte, LOW);
 delay (300);

 digitalWrite (DelVerte, HIGH);
 delay (300);
 digitalWrite (DelVerte, LOW);
 delay (300);


 digitalWrite (DelVerte, HIGH);
 delay (300);
 digitalWrite (DelVerte, LOW);
 delay (300);

 digitalWrite (DelVerte, HIGH);
 delay (300);
 digitalWrite (DelVerte, LOW);
 delay (300);

  }

else   {

  // En cas d'absence d'un piéton
  
 digitalWrite (DelMarche_pieton, LOW);
 digitalWrite (DelStop_pieton, HIGH); 
 digitalWrite (Alarme, LOW);

 // Activer DEL orange
 digitalWrite (DelOrange, HIGH);
 delay (1000);
 digitalWrite (DelOrange, LOW);

 // Activer Del Rouge
 digitalWrite (DelRouge, HIGH);
 delay (3000);
 digitalWrite (DelRouge, LOW);


 digitalWrite (DelVerte, HIGH);
delay (3000);

digitalWrite (DelVerte, LOW);
 delay (300);

 digitalWrite (DelVerte, HIGH);
 delay (300);
 digitalWrite (DelVerte, LOW);
 delay (300);

// Activer Del Verte
 digitalWrite (DelVerte, HIGH);
 delay (300);
 digitalWrite (DelVerte, LOW);
 delay (300);

 digitalWrite (DelVerte, HIGH);
 delay (300);
 digitalWrite (DelVerte, LOW);
 delay (300);
 
}

}
