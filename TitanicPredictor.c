#include <stdio.h>

int main() {
    int passengerclass;
    char gender;
    float age, fare;

    printf("Titanic Survival Predictor\n");
    

    printf("Enter Passenger Class (1, 2, 3): ");
    scanf("%d", &passengerclass);

    printf("Enter Gender (M/F): ");
    scanf(" %c", &gender);

    printf("Enter Age: ");
    scanf("%f", &age);

    printf("Enter Fare: ");
    scanf("%f", &fare);

    if (gender == 'F' || gender == 'f') {
        printf("\nPrediction: SURVIVED\n");
    }
    else {
        if (passengerclass == 1 && age < 40) {
            printf("\nPrediction: SURVIVED\n");
        }
        else if (fare > 50) {
            printf("\nPrediction: SURVIVED\n");
        }
        else {
            printf("\nPrediction: DID NOT SURVIVE\n");
        }
    }

    return 0;
}