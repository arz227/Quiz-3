#include <iostream>
#include <cmath>   // for sqrt()
using namespace std;

// Function to find maximum score
int findMax(int arr[], int size)
{
    int maxVal = arr[0]; // assume first element is max

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > maxVal)
            maxVal = arr[i];
    }

    return maxVal;
}

// Function to find minimum score
int findMin(int arr[], int size)
{
    int minVal = arr[0]; // assume first element is min

    for (int i = 1; i < size; i++)
    {
        if (arr[i] < minVal)
            minVal = arr[i];
    }

    return minVal;
}

// Function to calculate average
double findAverage(int arr[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }

    return (double)sum / size; // cast to double for decimal result
}

// Function to calculate standard deviation
double findStdDev(int arr[], int size)
{
    double avg = findAverage(arr, size); // get average first
    double sum = 0;

    // compute sum of squared differences
    for (int i = 0; i < size; i++)
    {
        sum += pow(arr[i] - avg, 2);
    }

    // standard deviation formula
    return sqrt(sum / size);
}

int main()
{
    int scores[100];  // array to store scores
    int count = 0;    // number of valid scores
    int input;

    cout << "Enter exam scores (negative number to stop):" << endl;

    // Input loop
    while (true)
    {
        cin >> input;

        // Stop if negative number is entered
        if (input < 0)
            break;

        // Ignore values greater than 100
        if (input > 100)
            continue;

        // Store valid score
        scores[count] = input;
        count++;
    }

    // Check if no valid input was entered
    if (count == 0)
    {
        cout << "No valid scores entered." << endl;
        return 0;
    }

    // Call functions and display results
    cout << "Maximum score: " << findMax(scores, count) << endl;
    cout << "Minimum score: " << findMin(scores, count) << endl;
    cout << "Average score: " << findAverage(scores, count) << endl;
    cout << "Standard deviation: " << findStdDev(scores, count) << endl;

    return 0;
}
