#include <stdio.h>

int main() { 
  int d, m, y, maxDay;

    scanf("%d%d%d", &d, &m, &y);

    if (y <= 0 || m < 1 || m > 12) {

        printf("INVALID\n");

    }

    else {

        if (m == 1 || m == 3 || m == 5 || m == 7 ||

            m == 8 || m == 10 || m == 12) {

            maxDay = 31;

        }

        else if (m == 4 || m == 6 || m == 9 || m == 11) {

            maxDay = 30;

        }

        else {

            if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) {

                maxDay = 29;

            }

            else {

                maxDay = 28;

            }

        }

        if (d >= 1 && d <= maxDay) {

            printf("VALID\n");

        }

        else {

            printf("INVALID\n");

        }

    }

    
  return 0;
}





























      
      


      


      






















      

      











      












      

      


      


      





      


      
    }
    if(d >= 1 && d <= maxDay)
      printf("VALID\n");
    



























































































































































































    
      printf("INVALID\n");
  }
  return 0;
}