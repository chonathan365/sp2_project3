// PWM 핀에 연결된 LED
int ledPin = 9;  // D9 핀 사용 (PWM 지원 핀)

void setup() {
  pinMode(ledPin, OUTPUT); // 핀 모드 설정
}

void loop() {
  // 밝기 점점 증가
  for (int brightness = 0; brightness <= 255; brightness++) {
    analogWrite(ledPin, brightness);  // PWM 값 설정
    delay(10);  // 부드러운 변화 위해 딜레이
  }

  // 밝기 점점 감소
  for (int brightness = 255; brightness >= 0; brightness--) {
    analogWrite(ledPin, brightness);
    delay(10);
  }
}
