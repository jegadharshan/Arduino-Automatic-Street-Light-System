#define LDR 9
#define LED 4
void setup() {
  // put your setup code here, to run once:
  pinMode(LDR,INPUT);
  pinMode(LED,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int  ldr = digitalRead(LDR);
  if (ldr == HIGH){
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED,LOW);
  }
}
