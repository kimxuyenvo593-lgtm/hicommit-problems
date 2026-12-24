#include <stdio.h>

int main() { 
  int n, i;
  scanf("%d", &n);
  if(n <= 1) {
    printf("NO");
  }
  else {
    i = 2;
    while(i<n){
      if(n % i == 0){
        break;
      }
      i++;
    }
  }
  if ( i == 0){
    printf("YES");
  }
  else{
    printf("NO");
  }
  return 0;
}