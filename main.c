#include <stdio.h>

int main(void)
{
    int input;
    if (scanf("%d", &input) == 1)
    {
      if (input < 0 || input > 10)
      {
        printf ("OK");
      }
      if (input >= 0 && input <= 10)
      {
        printf ("NG");
      }
    } 
     return 0;
}