#include "src/all.c"
#include <stdio.h>
/*
To compile this C code with the following command,
Make sure this file is named "ex2.c", the output stays "micro_main.dll"
and you are executing the command in the folder "microcontroller_simulator_3.3"
(For WINDOWS/Linux/macOS)
    x86_64-w64-mingw32-gcc -shared -o micro_main.dll ex2.c

*/

/*
|   This is where you write the code for the microcontroller simulation.
|   "all.h" includes many functions, check that file for more detail.
*/

__declspec(dllexport) void* main(void* p)
{
    // Initialize here.
    BTN_Init();
    BZR_Init();
    
    int num, value = 0;

    while(1){
        
        if(BTN_GetValue('l')){
            BZR_SetValue(200, 500, 1);
        } 
        else if(BTN_GetValue('u')){
            BZR_SetValue(400, 500, 1);
        } 
        else if(BTN_GetValue('r')){
            BZR_SetValue(600, 500, 1);
        } 
        else if(BTN_GetValue('d')){
            BZR_SetValue(800, 500, 1);
        } 
        else if(BTN_GetValue('c')){
            BZR_SetValue(1000, 500, 1);
        } 
        else {
            BZR_SetValue(200, 500, 0);   // vaikus
        }
    }
}