#include <iostream>
using namespace std;
#include <ctime>


//Task1
//void sort(int arr[], int size, bool rer = false)
//{
//    for (int i = 0; i < size; i++)
//    {
//        for (int j = 0; j < size - 1; j++)
//        {
//            if (!rer && arr[j] > arr[j + 1])
//            {
//                swap(arr[j], arr[j + 1]);
//            }
//
//            if (rer && arr[j] < arr[j + 1])
//            {
//                swap(arr[j], arr[j + 1]);
//            }
//        }
//    }
//}
//int main()
//{
//    int arr[10] = { 5, 2, 8, 1, 9, 3, 7, 4, 6, 0 };
//    sort(arr, 10, true);
//    for (int i = 0; i < 10; i++)
//    {
//        cout << arr[i] << " ";
//    }
//}

//Task2
//int main() {
//    int arr[10] = { 5, 2, 8, 1, 9, 3, 7, 4, 6, 0 };
//    int n = 10;
//    int mid = n / 2;
//    for (int i = 0; i < mid; i++) {
//        for (int j = i + 1; j < mid; j++) {
//            if (arr[i] < arr[j]) {
//                swap(arr[i], arr[j]);
//            }
//        }
//    }
//    for (int i = mid; i < n; i++) {
//        for (int j = i + 1; j < n; j++) {
//            if (arr[i] > arr[j]) {
//                swap(arr[i], arr[j]);
//            }
//        }
//    }
//    for (int i = 0; i < n; i++) {
//        cout << arr[i] << " ";
//    }
//}

//Task3
//int main() {
//	srand(time(0));
//	int arr[10];
//	int size = 10;
//
//	for (int i = 0; i < size; i++) {
//		arr[i] = rand() % 41 - 20;
//	}
//	cout << "Начальный массив: \n";
//	for (int i = 0; i < size; i++) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//    int first = -1, last = -1;
//    for (int i = 0; i < size; i++) {
//        if (arr[i] < 0) {
//            if (first == -1) first = i;
//            last = i;
//        }
//    }
//    if (first == -1 || first == last) {
//        cout << "Недостаточно отрецательных елементов \n";
//    }
//    for (int i = first + 1; i < last; i++) {
//        for (int j = first + 1; j < last; j++) {
//            if (arr[j] > arr[j + 1]) {
//                swap(arr[j], arr[j + 1]);
//            }
//        }
//    }
//    cout << "Рузультат:\n";
//    for (int i = 0; i < size; i++) {
//        cout << arr[i] << ' ';
//    }