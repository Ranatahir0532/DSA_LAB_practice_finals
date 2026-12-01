
#include <iostream>
using namespace std;

class MaxHeap
{
public:
    int arr[100];
    int size;

    MaxHeap()
    {
        size = 0;
    }

    // Restore Max Heap property
    void maxHeapify(int n, int i)
    {
        int largest = i;

        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] > arr[largest])
        {
            largest = left;
        }

        if (right < n && arr[right] > arr[largest])
        {
            largest = right;
        }

        if (largest != i)
        {
            swap(arr[i], arr[largest]);

            maxHeapify(n, largest);
        }
    }

    // Bottom-up heap construction
    void buildMaxHeap()
    {
        for (int i = size / 2 - 1; i >= 0; i--)
        {
            maxHeapify(size, i);
        }
    }

    // Display heap
    void display()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    // Heap Sort
    void heapSort()
    {
        cout << "\nHeap Sort Iterations:\n";

        for (int i = size - 1; i > 0; i--)
        {
            // Move maximum to its correct position
            swap(arr[0], arr[i]);

            // Restore heap in unsorted portion
            maxHeapify(i, 0);

            cout << "Iteration: ";
            display();
        }
    }

    // Display maximum
    int getMaximum()
    {
        return arr[0];
    }

    // Find containers requiring restocking
    void restocking(int threshold)
    {
        int count = 0;

        cout << "\nContainers Requiring Restocking:\n";

        for (int i = 0; i < size; i++)
        {
            if (arr[i] < threshold)
            {
                cout << arr[i] << " ";
                count++;
            }
        }

        cout << "\nTotal Containers Requiring Restocking: "
             << count << endl;
    }
};

int main()
{
    MaxHeap h;

    int n;

    cout << "Number of Containers: ";
    cin >> n;

    h.size = n;

    cout << "Inventory Quantities: ";

    for (int i = 0; i < n; i++)
    {
        cin >> h.arr[i];
    }

    // Part A
    h.buildMaxHeap();

    cout << "\nConstructed Max Heap:\n";
    h.display();

    cout << "Maximum Inventory Quantity: "
         << h.getMaximum() << endl;

    // Part B
    h.heapSort();

    cout << "\nSorted Inventory:\n";
    h.display();

    int threshold;

    cout << "\nRestocking Threshold: ";
    cin >> threshold;

    h.restocking(threshold);

    return 0;
}

