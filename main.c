#include <stdio.h>

int main() {
    int plastic[7];
    int i, max, min, sum = 0;
    float avg;

    printf("Enter number of plastic items thrown each day (for 7 days):\n");

    // Input loop
    for(i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        scanf("%d", &plastic[i]);
        sum += plastic[i];
    }

    // Initialize max & min
    max = min = plastic[0];

    printf("\n--- DAILY PLASTIC WASTE CATEGORY ---\n");
    for(i = 0; i < 7; i++) {
        printf("Day %d (%d items): ", i + 1, plastic[i]);

        // Categorize using switch-case by groups
        switch(plastic[i] / 5) {
            case 0: printf("Low Waste\n"); break;        // 0–4
            case 1: printf("Moderate Waste\n"); break;   // 5–9
            case 2:
            case 3: printf("High Waste\n"); break;       // 10–19
            default: printf("Very High Waste\n"); break; // 20+
        }

        // Max & min
        if(plastic[i] > max) max = plastic[i];
        if(plastic[i] < min) min = plastic[i];
    }

    // Average
    avg = sum / 7.0;

    // Trend analysis
    int increasing = 1;
    int decreasing = 1;

    for(i = 1; i < 7; i++) {
        if(plastic[i] > plastic[i - 1]) decreasing = 0;
        if(plastic[i] < plastic[i - 1]) increasing = 0;
    }

    printf("\n--- WEEKLY PLASTIC FOOTPRINT REPORT ---\n");
    printf("Total Waste: %d items\n", sum);
    printf("Average Daily Waste: %.2f items\n", avg);
    printf("Highest Waste Day: %d items\n", max);
    printf("Lowest Waste Day: %d items\n", min);

    printf("Trend: ");
    if(increasing) printf("Increasing plastic usage ⚠️\n");
    else if(decreasing) printf("Decreasing plastic usage 👍\n");
    else printf("Fluctuating waste\n");

    // Eco Advice
    printf("\n--- ECO ADVICE ---\n");
    if(avg <= 5)
        printf("Great job! Your plastic footprint is low. Keep it up! 🌱\n");
    else if(avg <= 10)
        printf("Try reducing single-use plastics and switch to reusable items.\n");
    else if(avg <= 20)
        printf("High usage—consider using bottles, bags, and containers that can be reused.\n");
    else
        printf("Very high plastic waste! Time to adopt strict reduction habits.\n");

    return 0;
}
