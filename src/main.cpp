#include <Arduino.h>
#include <Game.h>

LiquidCrystal_I2C lcd(LCD_ADDRESS, 20, 4);  
Game myGame(&lcd);

void setup(){
    Serial.begin(115200);
    myGame.numPlayers = 0;//4 players
    myGame.numFrames = 9;//10 frames
    myGame.init();    

    myGame.submitScore(true, 5);
    myGame.submitScore(false, 4);
    
    myGame.submitScore(true, 6);
    myGame.submitScore(false, 4);
    
    myGame.submitScore(true, 3);
    myGame.submitScore(false, 0);


    bool result = myGame.HTMLresults();
}

void loop(){

}