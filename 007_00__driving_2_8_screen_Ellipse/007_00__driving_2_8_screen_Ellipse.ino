/**********************************************************************
* Filename    : 007_00__driving_2_8_screen_Ellipse 
* Description : Driving 2.8 inches screen to draw Ellipse.
* Auther      : Alternative Solutions
* Modification: 2026/12/25
**********************************************************************/
//https://github.com/Bodmer/TFT_eSPI/blob/master/examples/320%20x%20240/TFT_Ellipse/TFT_Ellipse.ino

//for correct color check the section below
//https://docs.freenove.com/projects/fnk0086/en/latest/fnk0086/codes/tutorial/7_Drving_Freenove_2.8-Inch_Screen.html#how-to-configure-important
//section 7.1.4.2. How to configure (Important)
//https://docs.freenove.com/projects/fnk0086/en/latest/fnk0086/codes/tutorial/7_Drving_Freenove_2.8-Inch_Screen.html

/*
here is my configuration
//#define FNK0086A_2P8_CFG1_240x320_ST7789 
#define FNK0086A_2P8_CFG2_240x320_ST7789 
*/

#include <SPI.h>
#include <TFT_eSPI.h> // Hardware-specific library


#define TFT_GREY 0x5AEB

TFT_eSPI tft = TFT_eSPI();       // Invoke custom library

void setup(void) {

  tft.init();
  tft.setRotation(1);
  tft.invertDisplay(true);
}

void loop() {

////testing one color at a time
//  tft.fillScreen(TFT_GREY);
//  tft.fillScreen(TFT_BLACK);
//  tft.fillScreen(TFT_GREEN);
//  tft.fillScreen(TFT_WHITE);
//  tft.fillScreen(TFT_BLUE);
  tft.fillScreen(TFT_RED);

  // Draw some random ellipses
  for (int i = 0; i < 4; i++)
  {
    int rx = random(60);
    int ry = random(60);
    int x = rx + random(320 - rx - rx);
    int y = ry + random(240 - ry - ry);
    tft.fillEllipse(x, y, rx, ry, random(0xFFFF));
  }
  delay(2000);
}

