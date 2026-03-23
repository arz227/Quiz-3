#include <iostream>
#include <cmath>   // for sqrt()
using namespace std;

// Function to find maximum score
int findMax(int arr[], int size)
{
    int maxVal = arr[0];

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
    int minVal = arr[0];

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

    return (double)sum / size;
}

// Function to calculate standard deviation
double findStdDev(int arr[], int size)
{
    double avg = findAverage(arr, size);
    double sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += pow(arr[i] - avg, 2);
    }

    return sqrt(sum / size);
}

int main()
{
    char again = 'y';

    while (again == 'y')  
    {
        int scores[100];
        int count = 0;
        int input;

        cout << "Enter exam scores (negative number to stop):" << endl;

        while (true)
        {
            cin >> input;

            if (input < 0)
                break;

            if (input > 100)
                continue;

            scores[count] = input;
            count++;
        }

        if (count == 0)
        {
            cout << "No valid scores entered." << endl;
            return 0;
        }

        cout << "Maximum score: " << findMax(scores, count) << endl;
        cout << "Minimum score: " << findMin(scores, count) << endl;
        cout << "Average score: " << findAverage(scores, count) << endl;
        cout << "Standard deviation: " << findStdDev(scores, count) << endl;

        cout << "Run again? (y/n): ";
        cin >> again;
    }

    return 0;
}
