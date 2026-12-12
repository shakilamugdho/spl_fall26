#include <stdio.h>
void recive(char n) {
    printf("Value Recive From Main:%c", n);
}

int main() {

    char x;
    printf("Enter Value :");
    scanf("%c", &x);
    recive(x);
    return 0;
}
