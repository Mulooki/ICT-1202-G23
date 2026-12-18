#include <stdio.h>

int main() {
    int rainfall, crop;

    printf("Enter rainfall last week (mm): ");
    if (scanf("%d", &rainfall) != 1) {
        printf("Rainfall must be a whole number from 0 to 300.\n");
        return 0;
    }

    if (rainfall < 0 || rainfall > 300) {
        printf("Rainfall must be a whole number from 0 to 300.\n");
        return 0;
    }

    printf("Enter crop code (1-4): ");
    if (scanf("%d", &crop) != 1) {
        printf("Crop must be 1, 2, 3 or 4.\n");
        return 0;
    }

    if (crop < 1 || crop > 4) {
        printf("Crop must be 1, 2, 3 or 4.\n");
        return 0;
    }

    /* Rainfall advice */
    if (rainfall >= 0 && rainfall <= 9) {
        printf("Too dry: do not plant. Water young plants.\n");
    } else if (rainfall >= 10 && rainfall <= 24) {
        printf("Light rain: plant only if you can water.\n");
    } else if (rainfall >= 25 && rainfall <= 60) {
        printf("Good rain: plant now.\n");
    } else {  /* 61 to 300 */
        printf("Heavy rain: wait, and clear the drainage.\n");
    }

    /* Crop tip */
    if (crop == 1) {
        printf("Tip: weed the maize after 3 weeks.\n");
    } else if (crop == 2) {
        printf("Tip: beans must not stand in water.\n");
    } else if (crop == 3) {
        printf("Tip: mulch around the coffee trees.\n");
    }
     else
     {  /* crop == 4 */
        printf("Tip: remove extra matooke suckers.\n");
    }

    return 0;
}