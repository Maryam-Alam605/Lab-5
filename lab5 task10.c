#include <stdio.h>

int main() {
    char trafLight;
    float time;

    printf("What is the color of the traffic light? Red(R), Green(G), Yellow(Y)\n");
    scanf(" %c", &trafLight);


    if (trafLight == 'R' || trafLight == 'G' || trafLight == 'Y') {
        printf("What is the time?\n");
        scanf("%f", &time);

        if (trafLight == 'R' && time < 22.00) {
            printf("Stop and wait");
        } else if (trafLight == 'R' && time >= 22.00) {
            printf("Stop, but night caution allowed");
        } else if (trafLight == 'Y') {
            printf("Get Ready");
        } else if (trafLight == 'G') {
            printf("Go");
        }
    } else {
        printf("Not a valid signal");
    }

    return 0;
}

