uint8_t pwm = 0;
uint16_t gas = 0;

unsigned long rpm = 0;
unsigned long lastBlink = 0;
bool ledState = false;

void setup() {
  pinMode(P1_0, OUTPUT);
  pinMode(P0_5, OUTPUT_OPEN_DRAIN);
  pinMode(P0_1, OUTPUT);
  pinMode(P0_0, INPUT);

  pwmBegin(P0_0);
  tachoBegin(P0_1, 2);
  dshotBegin(P0_5, DSHOT300, DSHOT_BIDIR);

  for (int i = 0; i < 200; i++)
  {
    dshotWrite(0);
    delay(10);
  }
}

void loop() {
//PWM and DShot
  pwm = pwmRead();
  pwm = constrain(pwm, 15, 100);
  gas = (pwm * 1999UL) / 100 + 48;
  dshotWrite(gas);
//Tacho  
  rpm = dshotRPM(4);
  if (dshotRpmAge() >= 1500) {
    tachoWrite(0);
  }
  else
  {
    tachoWrite(rpm);
  }
//LED
  if (millis () - lastBlink >= 2000) {
    ledState = !ledState;
    lastBlink = millis();
  }
  digitalWrite(P1_0, ledState);


}
