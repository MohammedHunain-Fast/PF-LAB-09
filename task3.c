#include <stdio.h>

int analyzeTemperature(float temperature);

int main() {
    float temperature;

    printf("Enter the current temperature in Celsius: ");
    scanf("%f", &temperature);

    analyzeTemperature(temperature);

    return 0;
}

int analyzeTemperature(float temperature) {
    if (temperature > 35) {
        printf("HEAT ALERT\n");
        return 1;
    } else if (temperature < 10) {
        printf("COLD ALERT\n");
        return 2;
    } else if (temperature >= 15 && temperature <= 25) {
        printf("COMFORT ZONE\n");
        return 3;
    } else {
        printf("NORMAL CONDITIONS\n");
        return 4;
    }
}
