// Maxheap.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <queue>
using namespace std;
class MaxHeap {
private:
    int* heapArray;
    int allocationSize;
    int heapSize;
    void ResizeArray() {
        int newAllocationSize = allocationSize * 2;
        int* newArray = new int[newAllocationSize];
        if (newArray) {
            // Copy from existing array to new array
            for (int i = 0; i < allocationSize; i++) {
                newArray[i] = heapArray[i];
            }
            // Delete old array and set pointer to new
            delete[] heapArray;
            heapArray = newArray;
            // Update allocation size
            allocationSize = newAllocationSize;
        }
    }
public:
    MaxHeap() {
        allocationSize = 1;
        heapArray = new int[allocationSize];
        heapSize = 0;
    }
    virtual ~MaxHeap() {
        delete[] heapArray;
    }
    void PercolateDown(int nodeIndex) {
        int childIndex = 2 * nodeIndex + 1;
        int value = heapArray[nodeIndex];
        while (childIndex < heapSize)
        {
            int MAX = childIndex;
            int rightchild = childIndex + 1;
            if (rightchild < heapSize && heapArray[rightchild] > heapArray[childIndex])
            {
                MAX = rightchild;
            }
            if (childIndex > value || rightchild > value)
            {
                heapArray[nodeIndex] = heapArray[MAX];
                nodeIndex = MAX;
                childIndex = 2 * nodeIndex + 1;
            }
            else
            {
                break;
            }
        }
        heapArray[nodeIndex] = value;
    }
};
class Solution1 
{
    int lastStoneWeight(vector<int>& stones)
    {
        priority_queue<int> pq(stones.begin(), stones.end());

        while (pq.size() > 1) 
        {
            int y = pq.top();
            pq.pop();
            int x = pq.top();
            pq.pop();

            if (y != x) 
            {
                pq.push(y - x);
            }
            if (pq.empty()) 
            {
                return 0;
            }
            else 
            {
                return pq.top();
            }
        }
    }
};

int main()
{
   cout << "Hello World!\n";
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
