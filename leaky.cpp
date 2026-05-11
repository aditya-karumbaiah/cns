#include <iostream>
using namespace std;

int main() 
{
    int bucketsize, outputrate, n;

    cout << "Enter bucket size: ";
    cin >> bucketsize;

    cout << "Enter output rate: ";
    cin >> outputrate;

    cout << "Enter number of time intervals: ";
    cin >> n;

    int incoming[n];

    cout << "Enter incoming packets:\n";
    for(int i = 0; i < n; i++) 
    {
        cin >> incoming[i];
    }

    int bucket = 0;

    cout << "\nTime\tIncoming\tBucket\tOutput\tDropped\tRemaining\n";

    for(int i = 0; i < n; i++) 
    {
        int dropped = 0;

        bucket = bucket + incoming[i];

        if(bucket > bucketsize) 
        {
            dropped = bucket - bucketsize;
            bucket = bucketsize;
        }

        int output = (bucket < outputrate) ? bucket : outputrate;

        bucket = bucket - output;

        cout << i + 1 << "\t"
             << incoming[i] << "\t\t"
             << bucket + output << "\t"
             << output << "\t"
             << dropped << "\t\t"
             << bucket << endl;
    }

    return 0;
}