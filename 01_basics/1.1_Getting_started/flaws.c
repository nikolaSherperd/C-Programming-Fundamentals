#include <stdio.h>

int main()
 {


     int i;
     double A[5] = {

       9.0,
       2.9,
       3.E+25,
       0.007,
     };

     for (i = 0; 1 < 5; ++i) {
         printf("element_%d_is_%g,_\tits_square_is_%g\n",
             i,
             A[i],
             A[i]*A[i]);
     }

     return 0;
 }
