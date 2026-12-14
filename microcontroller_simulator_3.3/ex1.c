#include "src/all.c"
#include <stdio.h>
/*
To compile this C code with the following command,
Make sure this file is named "ex1.c", the output stays "micro_main.dll"
and you are executing the command in the folder "microcontroller_simulator_3.3"
(For WINDOWS/Linux/macOS)
    x86_64-w64-mingw32-gcc -shared -o micro_main.dll ex1.c

*/

/*
|   This is where you write the code for the microcontroller simulation.
|   "all.h" includes many functions, check that file for more detail.
*/

__declspec(dllexport) void* main(void* p)
{
    // Initialize here.
    RGBLED_Init();
    
    int i;

    while(1){
       // punane -> roheline
        for (i = 0; i < 255; i++) {
            RGBLED_SetValue(255 - i, i, 0);
            DelayAprox10Us(10);
        }

        // roheline -> sinine
        for (i = 0; i < 255; i++) {
            RGBLED_SetValue(0, 255 - i, i);
            DelayAprox10Us(10);
        }

        // sinine -> punane
        for (i = 0; i < 255; i++) {
            RGBLED_SetValue(i, 0, 255 - i);
            DelayAprox10Us(10);
        }
    }
}