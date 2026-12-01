#include <iostream>
#include <queue>
#include <vector>
#include <functional>
#include <iomanip>
using namespace std;

class MedianFinder
{
public:

    // Max Heap: lower half
    priority_queue<int> maxHeap;

    // Min Heap: upper half
    priority_queue<int, vector<int>, greater<int>> minHeap;

    // Insert new measurement
    void insert(int value)
    {
        // Step 1: Insert into appropriate heap
        if (maxHeap.empty() || value <= maxHeap.top())
        {
            maxHeap.push(value);
        }
        else
        {
            minHeap.push(value);
        }

        // Step 2: Balance both heaps
        if (maxHeap.size() > minHeap.size() + 1)
        {
            int x = maxHeap.top();
            maxHeap.pop();

            minHeap.push(x);
        }
        else if (minHeap.size() > maxHeap.size() + 1)
        {
            int x = minHeap.top();
            minHeap.pop();

            maxHeap.push(x);
        }
    }

    // Calculate running median
    double getMedian()
    {
        if (maxHeap.size() > minHeap.size())
        {
            return maxHeap.top();
        }

        if (minHeap.size() > maxHeap.size())
        {
            return minHeap.top();
        }

        return (maxHeap.top() + minHeap.top()) / 2.0;
    }
};

int main()
{
    MedianFinder m;

    int n;

    cout << "Number of Measurements: ";
    cin >> n;

    int arr[1000];

    cout << "Latency Measurements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int threshold;

    cout << "Warning Threshold: ";
    cin >> threshold;

    int warnings = 0;

    cout << "\nMeasurement\tRunning Median\tStatus\n";

    for (int i = 0; i < n; i++)
    {
        // Insert new measurement
        m.insert(arr[i]);

        // Calculate median
        double median = m.getMedian();

        // Check warning condition
        string status;

        if (median >= threshold)
        {
            status = "Warning";
            warnings++;
        }
        else
        {
            status = "Normal";
        }

        cout << arr[i] << "\t\t"
             << fixed << setprecision(1) << median
             << "\t\t" << status << endl;
    }

    cout << "\nFinal Median: "
         << fixed << setprecision(1)
         << m.getMedian() << endl;

    cout << "Total Warnings Generated: "
         << warnings << endl;

    return 0;
}

