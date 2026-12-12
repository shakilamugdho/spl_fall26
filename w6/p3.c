#include <stdio.h>
void recive(int n) {
   if(n<0)printf("Negative"); 
   else if(n>0)printf("Positive");
   else printf("Zero");
}

int main() {

    int x;
    printf("Enter Value :");
    scanf("%d", &x);
    recive(x);
    return 0;
}
