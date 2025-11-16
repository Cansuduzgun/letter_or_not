#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){
char c;
printf("Enter a charecter:\n");
scanf("%c",&c);
if ((c>='a' && c <= 'z')){
printf("The charecter is a lowercase letter.\n");
}
else if ((c>='A' && c<='Z')){
    printf("The charecter is an uppercase letter.\n");
}
else {
    printf("The charecter is not an letter.\n");
}
   return 0;    
}











