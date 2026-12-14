#include "src/all.c"
#include <stdio.h>
/*
To compile this C code with the following command,
Make sure this file is named "ex4.c", the output stays "micro_main.dll"
and you are executing the command in the folder "microcontroller_simulator_3.3"
(For WINDOWS/Linux/macOS)
    x86_64-w64-mingw32-gcc -shared -o micro_main.dll ex4.c

*/

/*
Kirjuta siia enda ex4 ülesandepüstitus:


*/

/*
|   This is where you write the code for the microcontroller simulation.
|   "all.h" includes many functions, check that file for more detail.
*/

__declspec(dllexport) void* main(void* p)
{
    // Initialize here.
    RGBLED_Init();
    BTN_Init();
    SWT_Init();
    
    int i, d;

    while(1){
        // Your code goes here.
        // punane -> roheline
        for (i = 0; i < 255; i++) {
            d = 10;   // algkiirus
            if (SWT_GetValue(1) + SWT_GetValue(2) + SWT_GetValue(3) == 1) {
                if (SWT_GetValue(1)) d = 6;
                if (SWT_GetValue(2)) d = 3;
                if (SWT_GetValue(3)) d = 1;
            }
            RGBLED_SetValue(255 - i, i, 0);
            DelayAprox10Us(d);
        }

        // roheline -> sinine
        for (i = 0; i < 255; i++) {
            d = 10;
            if (SWT_GetValue(1) + SWT_GetValue(2) + SWT_GetValue(3) == 1) {
                if (SWT_GetValue(1)) d = 6;
                if (SWT_GetValue(2)) d = 3;
                if (SWT_GetValue(3)) d = 1;
            }
            RGBLED_SetValue(0, 255 - i, i);
            DelayAprox10Us(d);
        }

        // sinine -> punane
        for (i = 0; i < 255; i++) {
            d = 10;
            if (SWT_GetValue(1) + SWT_GetValue(2) + SWT_GetValue(3) == 1) {
                if (SWT_GetValue(1)) d = 6;
                if (SWT_GetValue(2)) d = 3;
                if (SWT_GetValue(3)) d = 1;
            }
            RGBLED_SetValue(i, 0, 255 - i);
            DelayAprox10Us(d);
        }

    }
}