/*
 * Author: Theothoros Douma
 * Course: CIS-165-W099
 * Lab 12 - Program 2: Count Values Below a Target
 * Description: Populates a 10-element integer array with random integers in
 *              the range [1, 150], prompts the user for a target integer,
 *              counts how many elements are strictly less than the target,
 *              and displays the array, target, and count.
 */

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    // Named constants for array size and random range [1, 150]
    const int SIZE = 10;
    const int MIN_RAND = 1;
    const int MAX_RAND = 150;

    int values[SIZE];

    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random integers in [1, 150]
    for (int i = 0; i < SIZE; i++)
    {
        int randomValue = (rand() % (MAX_RAND - MIN_RAND + 1)) + MIN_RAND;
        values[i] = randomValue;
    }

    // Prompt the user for the target value
    int target = 0;
    cout << "Enter a target integer: ";
    cin >> target;

    // Count array elements strictly less than the target
    int countBelow = 0;
    for (int i = 0; i < SIZE; i++)
    {
        if (values[i] < target)
        {
            countBelow++;
        }
    }

    // Display the array, target, and count
    cout << "Array values: [";
    for (int i = 0; i < SIZE; i++)
    {
        cout << values[i];
        if (i < SIZE - 1)
        {
            cout << ", ";
        }
    }
    cout << "]" << endl;

    cout << "Target: " << target << endl;
    cout << "Count of values strictly less than target: " << countBelow << endl;

    return 0;
}