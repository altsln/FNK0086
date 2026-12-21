/**********************************************************************
* Filename    : 000_builtin_led
* Description : Make builtin led to blink.
* Auther      : Alternative Solutions
* Modification: 2026/12/20
**********************************************************************/


#ifdef LED_BUILTIN
#undef LED_BUILTIN
#endif
#define LED_BUILTIN  2
const unsigned long DELAY_TIME = 1000;
unsigned long lastToggleTime   = 0;
int ledState                   = LOW;   

// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(LED_BUILTIN, OUTPUT);
  // this logic is LED OFF on state LOW
  digitalWrite(LED_BUILTIN, ledState);
}

// the loop function runs over and over again, forever
void loop() {
  unsigned long currentTime = millis();
  if ((currentTime - lastToggleTime) >= DELAY_TIME) {
    lastToggleTime = currentTime;
    ledState = (ledState == HIGH)? LOW : HIGH;
    digitalWrite(LED_BUILTIN, ledState);
  }
}

/*
////version 1
#define LED_BUILTIN  2  
#define DELAY_TIME   500

// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(LED_BUILTIN, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  digitalWrite(LED_BUILTIN, HIGH);   // turn the LED off (HIGH is the voltage level)
  delay(DELAY_TIME);                 // wait for a Defined delay time
  digitalWrite(LED_BUILTIN, LOW);    // turn the LED on by making the voltage LOW
  delay(DELAY_TIME);                 // wait for a Defined delay time
}
*/

