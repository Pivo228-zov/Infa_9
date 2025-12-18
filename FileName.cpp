#include <windows.h>
#include <stdio.h>
#include <conio.h>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, "rus");
    printf("Воспроизводится приятная мелодия. \n\n\n");

    Beep(262, 400); Sleep(100);  // C
    Beep(262, 400); Sleep(100);  // C
    Beep(294, 800); Sleep(150);  // D
    Beep(262, 800); Sleep(150);  // C
    Beep(349, 800); Sleep(150);  // F
    Beep(330, 1600); Sleep(200); // E

    Beep(262, 400); Sleep(100);  // C
    Beep(262, 400); Sleep(100);  // C
    Beep(294, 800); Sleep(150);  // D
    Beep(262, 800); Sleep(150);  // C
    Beep(392, 800); Sleep(150);  // G
    Beep(349, 1600); Sleep(200); // F

    Beep(262, 400); Sleep(100);  // C
    Beep(262, 400); Sleep(100);  // C
    Beep(523, 800); Sleep(150);  // C5
    Beep(440, 800); Sleep(150);  // A
    Beep(349, 800); Sleep(150);  // F
    Beep(330, 800); Sleep(150);  // E
    Beep(294, 1200); Sleep(200); // D

    Beep(466, 400); Sleep(100);  // G#
    Beep(466, 400); Sleep(100);  // G#
    Beep(440, 800); Sleep(150);  // A
    Beep(349, 800); Sleep(150);  // F
    Beep(392, 800); Sleep(150);  // G
    Beep(349, 2000);             // F

    printf("Усё\n\n");

    printf("Если у тебя сегодня праздник можешь тыкнуть по Z");
    getchar();

    Beep(262, 400); Sleep(100);  // C
    Beep(262, 400); Sleep(100);  // C
    Beep(294, 800); Sleep(150);  // D
    Beep(262, 800); Sleep(150);  // C
    Beep(349, 800); Sleep(150);  // F
    Beep(330, 1600); Sleep(200); // E

    Beep(262, 400); Sleep(100);  // C
    Beep(262, 400); Sleep(100);  // C
    Beep(294, 800); Sleep(150);  // D
    Beep(262, 800); Sleep(150);  // C
    Beep(392, 800); Sleep(150);  // G
    Beep(349, 1600); Sleep(200); // F

    Beep(262, 400); Sleep(100);  // C
    Beep(262, 400); Sleep(100);  // C
    Beep(523, 800); Sleep(150);  // C5
    Beep(440, 800); Sleep(150);  // A
    Beep(349, 800); Sleep(150);  // F
    Beep(330, 800); Sleep(150);  // E
    Beep(294, 1200); Sleep(200); // D

    Beep(466, 400); Sleep(100);  // G#
    Beep(466, 400); Sleep(100);  // G#
    Beep(440, 800); Sleep(150);  // A
    Beep(349, 800); Sleep(150);  // F
    Beep(392, 800); Sleep(150);  // G
    Beep(349, 2000);             // F

    return 0;
}