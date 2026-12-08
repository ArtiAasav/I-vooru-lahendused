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
    
    while(1){
        RGBLED_SetValue(255, 0, 0);
        DelayAprox10Us(500000);
        RGBLED_SetValue(0, 255, 0);
        DelayAprox10Us(500000);
        RGBLED_SetValue(0, 0, 255);
        DelayAprox10Us(500000);
    }
}