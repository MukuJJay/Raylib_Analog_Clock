#include "AnalogClock.hpp"
#include <raylib.h>
#include <ctime>

Color DARK_GREY = {45, 45, 45, 255};
Color LIGHT_GRAY = {229, 229, 229, 255};
Color DISCORD_PURPLE = {114, 137, 218, 255};

void AnalogClock::Draw() const{
    DrawFace();
    DrawHourMarks();
    DrawMinuteHand(minute);
    DrawHourHand(hour, minute);
    DrawSecondHand(second);
    DrawCircleV(position, 10, DISCORD_PURPLE);
}

void AnalogClock::UpdateTime(){
    time_t now = time(0);
    tm *ltm = localtime(&now);

    hour = ltm -> tm_hour % 12;
    minute = ltm -> tm_min;
    second = ltm -> tm_sec;
}

void AnalogClock::DrawFace() const{
    DrawCircleV(position, size, DISCORD_PURPLE);
    DrawCircleV(position, size - 30, LIGHT_GRAY);
    DrawCircleV(position, size - 40, RAYWHITE);
}

void AnalogClock::DrawHourMarks() const{
    float rectW = 10;
    float rectH = size - 30;

    Rectangle hourMark = {position.x, position.y, rectW, rectH};

    for (int i = 0; i < 12; i++){
        DrawRectanglePro(hourMark, {rectW/2, rectH}, i * 30, DARK_GREY);
    }

    DrawCircleV({position.x, position.y}, size - 50, RAYWHITE);
}

void AnalogClock::DrawHand(float width, float height, int angle, Color color, int offset) const {
    Rectangle hand = {position.x, position.y, width, height};
    DrawRectanglePro(hand, {width/2, height - offset}, angle, color);
}

void AnalogClock::DrawMinuteHand(int minute) const {
    float rectW = 10;
    float rectH = size * 0.7;

    int angle = 6 * minute;

    DrawHand(rectW, rectH, angle, DARK_GREY);
}

void AnalogClock::DrawHourHand(int hour, int minute) const {
    float rectW = 15;
    float rectH = size * 0.6;

    int angle = ( hour * 30 ) + (( minute/ 60.0) * 30 );

    DrawHand(rectW, rectH, angle, DARK_GREY);
}

void AnalogClock::DrawSecondHand(int second) const{
    float rectW = 5;
    float rectH = size * 1.05;

    int angle = 6 * second;

    DrawHand(rectW, rectH, angle, RED, 55);
}
