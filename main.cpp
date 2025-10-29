#include <iostream>
using namespace std;

//Problem 1
/*
int main() {
    int n, sum = 0;
    cout << "Enter number of elements (n): ";
    cin >> n;

    int numbers[n];
    cout << "Enter " << n << " numbers: ";
    for (int i=0; i<n; i++) {
        cin >> numbers[i];
        sum += numbers[i];
    }

    cout << "sum=" << sum << endl;
    return 0;
}
*/


//Problem 2
/*
int main() {
    int n, sum = 0;
    cin >> n;

    double a[n];
    for (int i=0; i<n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    double average = sum / double(n);
    cout << average << endl;
}
*/


//Problem 3
/*
int minElement(int array[], int n) {
    int min = array[0];
    for (int i=1; i<n; i++) {
        if (array[i] < min)
            min = array[i];
    }
    return min;
}

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    int elements[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> elements[i];
    }

    cout << "Min = " << minElement(elements, n) << endl;
    return 0;
}
*/

//Problem 4
/*
int indexOfLargestElement(double array[], int size);

int main() {
    int olcham;
    cout << "Enter the size of the array: ";
    cin >> olcham;

    double toplam[olcham];
    cout << "Enter " << olcham << " elements: ";
    for (int i = 0; i < olcham; i++) {
        cin >> toplam[i];
    }
    cout << "The largest element: " << indexOfLargestElement(toplam, olcham) << endl;
}

int indexOfLargestElement(double array[], int size) {
    if (size <= 0) return -1;
    int max = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    return max;
}
*/


//Problem 5
/*
bool strictlyEqual(const int list1[], const int list2[], int size);

int main() {
    int olcham;
    cout<<"Enter the size of lists: ";
    cin>>olcham;

    int toplam1[olcham];
    int toplam2[olcham];
    for (int i=0; i<olcham; i++) {
        cin>>toplam1[i];
    }

    for (int i=0; i<olcham; i++) {
        cin>>toplam2[i];
    }

    if (strictlyEqual(toplam1, toplam2, olcham)) cout<<"Two lists are strictly equal";
    else cout<<"Two lists are not strictly equal";
}

bool strictlyEqual(const int list1[], const int list2[], int size) {
    for (int i=0; i<size; i++) {
        if (list1[i] != list2[i]) return false;
    }
    return true;
}
*/

