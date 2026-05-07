#include <iostream>
#include <iomanip>
using namespace std;

void GreedyAlgorithm(double Shipments[], double coffee_can_produce[], int n, int d);

int main()
{
    cout << fixed << setprecision(2);
    int n = 0;
    int d = 0;
    cout << "Enter the amount of shipments: ";
    cin >> n;
    cout << "Enter the d: ";
    cin >> d;

    double Shipments[n];
    double coffee_can_produce[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter the amount of S" << i + 1 << ": ";
        cin >> Shipments[i];
        coffee_can_produce[i] = Shipments[i] * (5.0 / 10); // Cocoa to chocolate ratio is 0.5
    }

    GreedyAlgorithm(Shipments, coffee_can_produce, n, d);
    return 0;
}

void GreedyAlgorithm(double Shipments[], double coffee_can_produce[], int n, int d)
{
    double unused[n] = {0}; // Initialize unused array to 0
    double Batch[n] = {0};  // Initialize Batch array to 0
    int j = 0, i = 0;

    while (j < n)
    {
        double sum = 0;
        cout << "The corresponding shipment(s) of Batch " << i + 1 << ": ";

        // Accumulate shipments until the batch requirement is met
        while (j<n && sum < d)
        {
            sum += coffee_can_produce[j];
            cout << "shipment " << j + 1 << " ";
            unused[j] = 0; // Mark the shipment as fully used for now
            j++;
        }

        if (sum >= d)
        {
            Batch[i] = d;
            if (j > 0) // Adjust the unused for the last shipment used
                unused[j - 1] = (sum - d) * (10.0 / 5.0);
        }
        else
        {
            // For the last batch, accumulate remaining shipments
            Batch[i] = sum;
        }

        i++; // Move to the next batch
        cout << endl;
    }

    // Display batch amounts
    for (int k = 0; k < i; k++)
    {
        cout << "The amount of Batch " << k + 1 << " is " << Batch[k] << endl;
    }

    // Display unused shipments
    for (int k = 0; k < n; k++)
    {
        cout << "The unused of Shipment " << k + 1 << " is " << unused[k] << endl;
    }
}

