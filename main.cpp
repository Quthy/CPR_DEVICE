#include <iostream>

// Made-up motion data, one reading every 0.1 seconds.
// It contains 3 pushes.
 int readings[] = {0, 3, 8, 4, 0, -2, 0, 4, 9, 7, 8, 3, 0, -1, 0, 5, 8, 2, 0};
 int readingCount = sizeof(readings) / sizeof(readings[0]);
 int count = sizeof(readings) / sizeof(readings[0]);

bool isNewPush(int reading){
    
    // static variable to keep track of whether we are currently in a push
static bool inPush = false;

    if (reading > 5 && !inPush) {
        inPush = true;
       return true; 
    } else if (reading <= 5 && inPush) {
        inPush = false;
        return false;
    }

return false;
}

int main() {
    // loop through the readings and print them to the console
    for (int i = 0; i < readingCount; i++) {

std::cout << readings[i] << std::endl;
    }

    // push counter
    int totalPushes = 0;
    for (int i = 0; i < readingCount; i++) {
        if (isNewPush(readings[i])) {
            totalPushes++;
        }
    }
    std::cout << "Pushes: " << totalPushes << std::endl;

    return 0;


}
