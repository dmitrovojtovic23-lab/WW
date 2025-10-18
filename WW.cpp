//Task1

#include <iostream>
using namespace std;

int compressArr(int arr[], int size) {
    int pos = 0;  
    for (int i = 0; i < size; i++) {
        if (arr[i] != 0) {
            arr[pos] = arr[i];
            pos++;
        }
    }
    while (pos < size) {
        arr[pos] = -1;
        pos++;
    }
    return 0;  
}

int main() {
    int arr[10] = { 3, 0, 2, 0, 5, 0, 7, 8, 0, 6 };

    cout << "Original array:";
        for (int i = 0; i < 10; i++) cout << arr[i] << ' ';
    cout << endl;

    compressArr(arr, 10);

    cout << "Compressed array:";
        for (int i = 0; i < 10; i++) cout << arr[i] << ' ';
    cout << endl;

    return 0;
}
//Task2
#include <iostream>
#include <iomanip>
#define SIZE1 5
#define SIZE 10
using namespace std;

int main()
{
	srand(time(NULL));
	int resarray[SIZE];
	int arr1[SIZE1], arr2[SIZE1];

	for (int i = 0; i < SIZE1; i++)
	{
		arr1[i] = rand() % 21 - 10;
		arr2[i] = rand() % 21 - 10;
	}

	int resindex = 0;
	for (int i = 0; i < SIZE1; i++)
	{
		if (arr1[i] > 0)
		{
			resarray[resindex] = arr1[i];
			resindex++;
		}
		if (arr2[i] > 0)
		{
			resarray[resindex] = arr2[i];
			resindex++;
		}
	}

	for (int i = 0; i < SIZE1; i++)
	{
		if (arr1[i] == 0)
		{
			resarray[resindex] = arr1[i];
			resindex++;
		}
		if (arr2[i] == 0)
		{
			resarray[resindex] = arr2[i];
			resindex++;
		}
	}

	for (int i = 0; i < SIZE1; i++)
	{
		if (arr1[i] < 0)
		{
			resarray[resindex] = arr1[i];
			resindex++;
		}
		if (arr2[i] < 0)
		{
			resarray[resindex] = arr2[i];
			resindex++;
		}
	}

	cout << "Array 1: ";
	for (int i = 0; i < SIZE1; i++)
	{
		cout << setw(4) << arr1[i];
	}
	cout << "\nArray 2: ";
	for (int i = 0; i < SIZE1; i++)
	{
		cout << setw(4) << arr2[i];
	}
	cout << "\nResult Array (sorted): ";
	for (int i = 0; i < resindex; i++)
	{
		cout << setw(4) << resarray[i];
	}
}