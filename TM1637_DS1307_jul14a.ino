#include <Wire.h>
#include <TimeLib.h>
#include <DS1307RTC.h>
#include <TM1637Display.h>

#define CLK 10
#define DIO 9

TM1637Display display(CLK, DIO);

tmElements_t tm;

// Variables to remember previous values
int lastHour   = -1;
int lastMinute = -1;
int lastSecond = -1;

void setup()
{
    display.setBrightness(7);
}

void loop()
{
    // Read time from DS1307
    if (!RTC.read(tm))
        return;

    // -----------------------------
    // Automatic Brightness Control
    // -----------------------------
    if (tm.Hour != lastHour)
    {
        lastHour = tm.Hour;

        if (tm.Hour >= 22 || tm.Hour < 6)
            display.setBrightness(0);      // 10 PM - 6 AM
        else if (tm.Hour >= 18)
            display.setBrightness(3);      // 6 PM - 10 PM
        else
            display.setBrightness(7);      // 6 AM - 6 PM
    }

    // -----------------------------
    // Update digits once per minute
    // -----------------------------
    if (tm.Minute != lastMinute)
    {
        lastMinute = tm.Minute;

        int displayTime = tm.Hour * 100 + tm.Minute;

        display.showNumberDec(displayTime, true);
    }

    // -----------------------------
    // Blink colon every second
    // -----------------------------
    if (tm.Second != lastSecond)
    {
        lastSecond = tm.Second;

        int displayTime = tm.Hour * 100 + tm.Minute;

        if (tm.Second % 2 == 0)
            display.showNumberDecEx(displayTime, 0b01000000, true); // Colon ON
        else
            display.showNumberDecEx(displayTime, 0, true);          // Colon OFF
    }

    delay(20);
}