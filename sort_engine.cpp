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

// --------- BUBBLE SORT ---------
void bubbleSort(vector<int> arr) {
    cout << "\"bubble\": [\n";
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

// --------- INSERTION SORT ---------
void insertionSort(vector<int> arr) {
    cout << "\"insertion\": [\n";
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

// --------- MAIN ---------
int main() {
    vector<int> arr = {5, 3, 8, 4, 2};

    cout << "{\n";
    bubbleSort(arr);
    insertionSort(arr);
    cout << "}\n";

    return 0;
}
