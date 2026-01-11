#include <iostream>
#include <vector>
using namespace std;

void printArray(const vector<int>& arr) {
    cout << "[";
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i];
        if (i != arr.size() - 1) cout << ",";
    }
    cout << "]";
}

void bubbleSort(vector<int> arr) {
    cout << "\"bubble\": [\n";
    printArray(arr);
    cout << ",\n";
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr.size() - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                printArray(arr);
                cout << ",\n";
            }
        }
    }
    cout << "],\n";
}

void insertionSort(vector<int> arr) {
    cout << "\"insertion\": [\n";
    printArray(arr);
    cout << ",\n";
    for (int i = 1; i < arr.size(); i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            printArray(arr);
            cout << ",\n";
        }
        arr[j + 1] = key;
        printArray(arr);
        cout << ",\n";
    }
    cout << "],\n";
}

void selectionSort(vector<int> arr) {
    cout << "\"selection\": [\n";
    printArray(arr);
    cout << ",\n";

    for (int i = 0; i < arr.size() - 1; i++) {
        int minIdx = i;

        for (int j = i + 1; j < arr.size(); j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }

        swap(arr[i], arr[minIdx]);
        printArray(arr);
        cout << ",\n";
    }
    cout << "]\n";
}

int main() {
    vector<int> arr = {5, 3, 8, 4, 2};

    cout << "{\n";
    bubbleSort(arr);
    insertionSort(arr);
    selectionSort(arr);
    cout << "}\n";

    return 0;
}
