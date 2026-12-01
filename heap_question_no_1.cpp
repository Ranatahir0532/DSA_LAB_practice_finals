
#include <iostream>
using namespace std;

class MinHeap
{
public:
    int arr[1000];
    int size;
    int capacity;

    MinHeap(int k)
    {
        size = 0;
        capacity = k;
    }

    // Move an element upward
    void heapifyUp(int index)
    {
        while (index > 0)
        {
            int parent = (index - 1) / 2;

            if (arr[index] < arr[parent])
            {
                swap(arr[index], arr[parent]);
                index = parent;
            }
            else
            {
                break;
            }
        }
    }

    // Move an element downward
    void heapifyDown(int index)
    {
        while (true)
        {
            int smallest = index;

            int left = 2 * index + 1;
            int right = 2 * index + 2;

            if (left < size &&
                arr[left] < arr[smallest])
            {
                smallest = left;
            }

            if (right < size &&
                arr[right] < arr[smallest])
            {
                smallest = right;
            }

            if (smallest != index)
            {
                swap(arr[index], arr[smallest]);
                index = smallest;
            }
            else
            {
                break;
            }
        }
    }

    // Insert a score
    void insert(int value)
    {
        if (size == capacity)
        {
            if (value > arr[0])
            {
                arr[0] = value;
                heapifyDown(0);
            }
        }
        else
        {
            arr[size] = value;
            heapifyUp(size);
            size++;
        }
    }

    // Remove and return minimum
    int extractMin()
    {
        if (size == 0)
        {
            return -1;
        }

        int minimum = arr[0];

        arr[0] = arr[size - 1];
        size--;

        if (size > 0)
        {
            heapifyDown(0);
        }

        return minimum;
    }

    // Scholarship cutoff
    int getCutoff()
    {
        if (size == 0)
            return -1;

        return arr[0];
    }

    // Display scores in descending order
    void displayDescending()
    {
        MinHeap temp = *this;

        int result[1000];
        int count = 0;

        while (temp.size > 0)
        {
            result[count] = temp.extractMin();
            count++;
        }

        for (int i = count - 1; i >= 0; i--)
        {
            cout << result[i] << " ";
        }

        cout << endl;
    }

    // Display original heap
    void displayHeap()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    int n, k;

    cout << "Number of Students: ";
    cin >> n;

    cout << "Enter Scores: ";

    int scores[1000];

    for (int i = 0; i < n; i++)
    {
        cin >> scores[i];
    }

    cout << "Available Scholarships: ";
    cin >> k;

    MinHeap h(k);

    // Part A: Initial shortlisting
    for (int i = 0; i < n; i++)
    {
        h.insert(scores[i]);
    }

    cout << "\nInitial Shortlisted Scores: ";
    h.displayDescending();

    int initialCutoff = h.getCutoff();

    cout << "Initial Scholarship Cutoff: "
         << initialCutoff << endl;

    // Part B: Additional students
    int m;

    cout << "\nAdditional Students: ";
    cin >> m;

    cout << "Enter New Scores: ";

    for (int i = 0; i < m; i++)
    {
        int value;
        cin >> value;

        h.insert(value);
    }

    cout << "\nFinal Shortlisted Scores: ";
    h.displayDescending();

    int finalCutoff = h.getCutoff();

    cout << "Final Scholarship Cutoff: "
         << finalCutoff << endl;

    cout << "Increase in Cutoff Score: "
         << finalCutoff - initialCutoff << endl;

    return 0;
}

