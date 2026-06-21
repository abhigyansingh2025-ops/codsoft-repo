#include <stdio.h>

int main() {
    float sepallength, sepalwidth, petallength, petalwidth;

    printf("IRIS Flower Classification\n");
    printf("--------------------------\n");

    printf("Enter Sepal Length (cm): ");
    scanf("%f", &sepallength);

    printf("Enter Sepal Width (cm): ");
    scanf("%f", &sepalwidth);

    printf("Enter Petal Length (cm): ");
    scanf("%f", &petallength);

    printf("Enter Petal Width (cm): ");
    scanf("%f", &petalwidth);

    // Classification Rules
    if (petallength < 2.5) {
        printf("\nSpecies: Iris-setosa\n");
    }
    else if (petallength < 5.0 && petalwidth < 1.8) {
        printf("\nSpecies: Iris-versicolor\n");
    }
    else {
        printf("\nSpecies: Iris-virginica\n");
    }

    return 0;
}
