// PLL.c
// Kairi Rodriguez, Estefania, Alex, Deshawn
// Group 8
// October 26, 2025
 
#include "PLL.h"
#include "tm4c123gh6pm.h"

// The #define statement SYSDIV2 in PLL.h
// initializes the PLL to the desired frequency.

// bus frequency is 400MHz/(SYSDIV2+1) = 400MHz/(7+1) = 50 MHz
// see the table at the end of this file

// configure the system to get its clock from the PLL
void PLL_Init(void){
}
