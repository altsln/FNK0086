/**********************************************************************
* Filename    : 007_01__driving_2_8_screen_Circle 
* Description : Driving 2.8 inches screen to draw circle.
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
void setupClockFrame();

void setup(void) {

  tft.init();
  tft.setRotation(0);
  
  //setbackground color
  tft.fillScreen(TFT_GREY);

  // Draw circle
  tft.fillCircle(120, 120, 108, TFT_GREEN);
  tft.fillCircle(120, 120, 100, TFT_BLACK);
}

void loop() {

}
