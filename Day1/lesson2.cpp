
const int LED_PIN=2;
const int BUTTON_PIN=4;

void setup(){
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
}

void loop(){
  //button press then turn the led on.
  // if(digitalRead(BUTTON_PIN)==LOW){
  //   digitalWrite(LED_PIN,HIGH);
  // }else{
  //   digitalWrite(LED_PIN,LOW);
  // }

  //challenge1
  /*
    Press button then led off and release to on.
  if(digitalRead(BUTTON_PIN)==HIGH){
    digitalWrite(LED_PIN,HIGH);
  }else{
    digitalWrite(LED_PIN,LOW);
  }
  */

  /*Challenge 2
    Press button then the led blinks.
  */
  if(digitalRead(BUTTON_PIN)==LOW){
    digitalWrite(LED_PIN,HIGH);
    delay(200);
    digitalWrite(LED_PIN,LOW);
    delay(200);
  }else{
    digitalWrite(LED_PIN,LOW);
  }

}