#include <iostream>

// Made-up motion data, one reading every 0.1 seconds.
// It contains 3 pushes.
const int readings[] = {0, 3, 8, 4, 0, -2, 0, 4, 9, 7, 8, 3, 0, -1, 0, 5, 8, 2, 0};
const int readingCount = sizeof(readings) / sizeof(readings[0]);

// TODO (step 2): write bool isNewPush(int reading)
// It returns true only at the moment a new push starts.

int main() {
    // TODO (step 1): loop through the readings and print each one

    // TODO (step 3): count the pushes and print the total

    return 0;
}
