#include <stdio.h>

#define MAX_ITEMS 100 // Maximum number of items
#define MAX_CAPACITY 1000 // Maximum capacity of the knapsack

// Function to solve the 0/1 Knapsack problem
int knapsack(int capacity, int weights[], int values[], int numItems) {
    int i, w;
    int K[MAX_ITEMS + 1][MAX_CAPACITY + 1];

    // Build the table in a bottom-up manner
    for (i = 0; i <= numItems; i++) {
        for (w = 0; w <= capacity; w++) {
            if (i == 0 || w == 0) {
                K[i][w] = 0; // Base case: 0 items or 0 capacity
            } else if (weights[i - 1] <= w) {
                K[i][w] = (values[i - 1] + K[i - 1][w - weights[i - 1]] > K[i - 1][w]) ?
                            values[i - 1] + K[i - 1][w - weights[i - 1]] :
                            K[i - 1][w];
            } else {
                K[i][w] = K[i - 1][w]; // Item can't be included
            }
        }
    }

    return K[numItems][capacity]; // Return the maximum value
}

int main() {
    int numItems, capacity;
    int weights[MAX_ITEMS], values[MAX_ITEMS];

    printf("Enter the number of items: ");
    scanf("%d", &numItems);

    printf("Enter the capacity of the knapsack: ");
    scanf("%d", &capacity);

    printf("Enter the weights of the items:\n");
    for (int i = 0; i < numItems; i++) {
        printf("Weight of item %d: ", i + 1);
        scanf("%d", &weights[i]);
    }

    printf("Enter the values of the items:\n");
    for (int i = 0; i < numItems; i++) {
        printf("Value of item %d: ", i + 1);
        scanf("%d", &values[i]);
    }

    int maxValue = knapsack(capacity, weights, values, numItems);
    printf("Maximum value in the knapsack: %d\n", maxValue);

    return 0;
}
