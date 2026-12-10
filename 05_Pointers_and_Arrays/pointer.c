#include <stdio.h>

int main(void)
{

   int number = 7;              //an abject "number" is created, the value 7 is 
                                //stored in memohry

   int *ptr = &number;          // introducing the addres-of operator: &, it stores 
                                // the address of the object "number"

   *ptr = 15;                   // pointers. this one points to the address of the object 
                                // 'number". it refers only to the integer object.

   number = 20;

   printf("%d\n", number);

   return 0;

}
