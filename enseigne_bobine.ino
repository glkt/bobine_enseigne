void setup() {
  analogWriteFrequency(50000);
}

void loop() {

  // intro /
  analogWrite(4, 155);
  delay(3000); 

  // animation glitch :
  for(int i = 0; i<random(2,7); i++){

    analogWrite(4, random(0,127));
    delay(350);

    analogWrite(4, random(0,200));
    delay(60);

    analogWrite(4, random(0,255));
    delay(10);

    analogWrite(4, random(0,250));
    delay(50);

    analogWrite(4, random(0,75));
    delay(280);

    analogWrite(4, 255);
    delay(50);
  }

  // temps d'attente
  for(int i = 0; i<random(2000,20000); i++){

    unsigned long currentTime = millis();
    float angle = (float)(currentTime) / 1000.0;
    float sineValueFloat = 127 + (sin(angle) + 1.0) * 64;
    uint8_t sineValue = (uint8_t)sineValueFloat;

    analogWrite(4, sineValue); 
    delay(20);
  }
}

void longBip() {
  analogWrite(4, 255);
  delay(500);
  analogWrite(4, 0);
  delay(100);
}

void shortBip() {
  analogWrite(4, 255);
  delay(150);
  analogWrite(4, 0);
  delay(100);
}

void writeB(){
  longBip();
  shortBip();
  shortBip();
  shortBip();
}

void writeO(){
  longBip();
  longBip();
  longBip();
}

void writeI(){
  shortBip();
  shortBip();
}

void writeN(){
  longBip();
  shortBip();
}

void writeE(){
  shortBip();
}
