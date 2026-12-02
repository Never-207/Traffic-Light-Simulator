
int etatbouton;
int bouton = 2;
int rouge = 3;
int jaune = 4;
int vert = 5;
int marche = 6;
int arrete = 7;

void setup() {
  // put your setup code here, to run once:
  Serial.begin (9600);
  // bouton poussoir
  pinMode (bouton, INPUT);

  //DEL
  pinMode (rouge, OUTPUT); //red
  pinMode (jaune, OUTPUT); //yellow
  pinMode (vert, OUTPUT); //green
  pinMode (marche, OUTPUT); //walk
  pinMode (arrete, OUTPUT); //stop hand


  digitalWrite (rouge, LOW);
  digitalWrite (jaune, LOW);
  digitalWrite (vert, LOW);

}


void changementLumiere() {


  // turn off red and yellow, then turn on green
   digitalWrite(vert, HIGH);
   digitalWrite(jaune, LOW);
   digitalWrite(rouge, LOW);
   delay(3000);
   
// green off, yellow on for 3 seconds
   digitalWrite(vert, LOW);
   digitalWrite(jaune, HIGH);
   digitalWrite(rouge, LOW);
   delay(2000);
   
// turn off yellow, then turn red on for 5 seconds
   digitalWrite(vert, LOW);
   digitalWrite(jaune, LOW);
   digitalWrite(rouge, HIGH);
   delay(4000);
   
}


void pieton () {
  digitalWrite (arrete, LOW);
  digitalWrite (marche, HIGH);
  delay (6000);
  digitalWrite (marche, LOW);
  digitalWrite (arrete, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  
  if (digitalRead(etatbouton) == HIGH){
       delay(15); 
       digitalWrite (rouge, HIGH);
       digitalWrite (vert, LOW);
       digitalWrite (jaune, LOW);
       pieton ();
           delay(10000);
       } else if (digitalRead (etatbouton) == LOW) {
        delay(15);
        changementLumiere();
   }


  

  

}








my plan: 
read i
if i > 0 --> light
red light 3s
green light 3s
yellow light 2s



if the button is pushed, i++
