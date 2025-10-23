#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of days: ");
    scanf("%d", &n);

    int temps[n];
    printf("Enter temperature readings:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &temps[i]);
    }

    int max = temps[0];
    int min = temps[0];

    for(i = 1; i < n; i++) {
        if(temps[i] > max)
            max = temps[i];
        if(temps[i] < min)
            min = temps[i];
    }

    printf("Hottest Day (Max Temperature): %d°C\n", max);
    printf("Coldest Day (Min Temperature): %d°C\n", min);
    return 0;
}