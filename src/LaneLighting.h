#pragma once
#include <Globals.h>
#include <FastLED.h>

class LaneLighting{
    public:
        LaneLighting(CRGB* ledArray);    
        void heartbeat();
        
        void turnOff();
        void turnOn();
        void clear();

        enum LIGHTINGMODE{            
            STATIC,
            CHASEWHITE,
            CHASEGREEN,
            CHASERAINBOW,
            CHASELAVA,
            STRIKE,
            SPARE
        };        

        //static states
        void solidRed();  
        void solidGreen();  
        void solidBlue();
        void solidWhite();
        
        //animations. These all need the heartbeat function to advance.
        void comet();
        void strike();
        void rainbowAnim();
        void lavaAnim();
        void wipeGreen();        
        void spare();
    private:                
        CRGB* leds;
        LIGHTINGMODE _currentMode = LIGHTINGMODE::STATIC;
        uint8_t chaseIndex = 0;
        uint8_t timeout= 0;        
    };