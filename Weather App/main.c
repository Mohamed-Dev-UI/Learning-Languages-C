#include <stdio.h>
#include <string.h>

#define CITIES_NUM 5
#define MAX_NAME_LENGTH 20

int main() {
    char cities[CITIES_NUM][MAX_NAME_LENGTH] = {"cairo", "alexandria", "luxor", "aswan", "sharm el sheikh"};
    const double celsius[CITIES_NUM] = {28, 26, 35, 38, 30};
    double kelvin[CITIES_NUM];
    const int humidity[CITIES_NUM] = {65, 70, 40, 30, 55};
    char conditions[CITIES_NUM][MAX_NAME_LENGTH] = {"sunny", "partly cloudy", "clear sky", "very hot", "sunny"};

    for (int i = 0; i < CITIES_NUM; i++) {
        kelvin[i] = celsius[i] + 273.15;
    }

    printf("\tEgypt Weather Forecast\n");
    printf("Available cities:\n");
    for (int i = 0; i < CITIES_NUM; i++) {
        printf("- %s\n", cities[i]);
    }

    printf("\nEnter city name:\n\t>>> ");
    char input[MAX_NAME_LENGTH];
    scanf("%s", input);
    strlwr(input);

    for (int i = 0; i < CITIES_NUM; i++) {
        if (strcmp(cities[i], input) == 0) {
            printf("\nWeather in %s:\n", cities[i]);
            printf("- Temperature: %.1f Degree Celsius (%.1f K)\n", celsius[i], kelvin[i]);
            printf("- Humidity: %d%%\n", humidity[i]);
            printf("- Conditions: %s\n", conditions[i]);
            return 0;
        }
    }
    printf("%s not found.\n", input);
    return 0;
}
