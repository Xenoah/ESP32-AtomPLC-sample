#include <M5Atom.h>

void setup() {
  M5.begin(true, false, true); // Serial, I2C, Display
  delay(50);
  M5.dis.drawpix(0, CRGB::Black); // 初期化
  randomSeed(analogRead(0));      // ランダムシード
}

void loop() {
  // ランダムな色を生成 (0～255)


  /*
  long tim=random(0,1024); 
  for (int i = 0; i < 25; i++) {

    if(1){
      M5.dis.drawpix(i, CRGB(255,255,255));
    }else{
      M5.dis.drawpix(i, CRGB(0,0,0));
    }
delay(10);
  }
}*/


  // ATOM Matrixは25ピクセル(5x5)
  for (int i = 0; i < 25; i++) {
    uint8_t r = random(0, 2)*128;
    uint8_t g = random(0, 2)*128;
    uint8_t b = random(0, 2)*128;

    if(random(0,1000)%100<25){
      r=0;
      g=0;
      b=0;
    }

    M5.dis.drawpix(random(0,1000)%25, CRGB(r, g, b));
    delay(2^random(1,16)); // 点灯間隔
  }
}

