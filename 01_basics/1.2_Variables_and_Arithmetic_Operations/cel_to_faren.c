#include <stdio.h>

int main()
{    
    printf("--------------------------------------");
    printf("**** TEMPERATURE CONVERSION TABLE ****");
    printf("--------------------------------------");


    char* Title = "Temperature";

    float fahr, celsius;

    float lower, upper, step;
    lower = 0;
    upper = 300;
    step = 20;

    celsius = lower;

    printf("celsius fahr\n");


    while(fahr <= upper)
    {
        fahr = (9.0 / 5.0) * celsius + 32.0;
        printf("3.0f  %61f\n", celsius, fahr);
        celsius += step;
    }
    return 0;
}

