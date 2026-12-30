const int ledPin = 12;
string morse = "-.-. .... ..- -.. ..."

void setup() {
    pinMode(ledPin, OUTPUT);

}

void loop() {
   for (int i=0; i<= morse.length(); i++){
      if (morse[i]="."){
        blink();
      }

      if (morse[i]="-"){
        wink();
      }

      if (morse[i]=" "){
        pause();
      }
    
    }
}

void wink(){
    digitalWrite(ledPin, LOW);
    delay(250);

    digitalWrite(ledPin, HIGH);
    delay(500);
}


void blink(){
     digitalWrite(ledPin, LOW);
    delay(250);

    digitalWrite(ledPin, HIGH);
    delay(1000);
}

void pause(){
     digitalWrite(ledPin, LOW);
    delay(2000);
}