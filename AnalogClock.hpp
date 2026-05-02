#pragma once
#include <raylib.h>

class AnalogClock {
    public:
        AnalogClock(int size, Vector2 postion): size(size), position(postion), hour(0), minute(0), second(0){}
        void Draw() const;
        void UpdateTime();

    private:
        int size;
        Vector2 position;
        int hour, minute, second;
        void DrawFace() const;
        void DrawHourMarks() const;
        void DrawHand(float width, float height, int angle, Color color, int offset = 0) const;
        void DrawMinuteHand(int minute) const;
        void DrawHourHand(int hour, int minute) const;
        void DrawSecondHand(int second) const;
};
