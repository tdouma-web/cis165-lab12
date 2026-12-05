#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    // Named constants for array size and random range [1, 100]
    const int SIZE = 5;
    const int MIN_RAND = 1;
    const int MAX_RAND = 100;

    int values[SIZE];

    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random integers in [1, 100]
    for (int i = 0; i < SIZE; i++)
    {
        int randomValue = (rand() % (MAX_RAND - MIN_RAND + 1)) + MIN_RAND;
        values[i] = randomValue;
    }

    // Initialize smallest and largest from the first array element
    int smallest = values[0];
    int largest = values[0];

    // Find the smallest and largest values in the array
    for (int i = 1; i < SIZE; i++)
    {
        if (values[i] < smallest)
        {
            smallest = values[i];
        }
        if (values[i] > largest)
        {
            largest = values[i];
        }
    }

    // Display the array and results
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

    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}