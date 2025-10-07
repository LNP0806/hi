#include <iostream>
#define MAX 100

using namespace std;

void inputArray(int* a, int& n) {
	cout << "Input n: ";
	cin >> n;
	for (int* i = a; i < a + n; i++) {
		cin >> *i;
	}
}

void printArray(int* a, int n) {
	for (int* i = a; i < a + n; i++) {
		cout << *i << " ";
	}
}

int* findLargestSumSubarray(int* a, int n, int& largestSum, int& subarrayLength) {
	int cur_sum = *a;
	int start_idx = 0;
	int end_idx = 0;
	int cur_start_idx = -1;
	for (int i = 1; i < n; i++) {
		cur_sum += a[i];
		if (cur_sum < 0) {
			cur_sum = *(a + i);
			cur_start_idx = -1;
		}
		else {
			if (cur_start_idx == -1) {
				cur_start_idx = i;
			}
			if (cur_sum > largestSum) {
				largestSum = cur_sum;
				start_idx = cur_start_idx;
				end_idx = i;
			}

		}
	}

	cout << "Length max: " << end_idx - start_idx + 1 << endl;
	cout << "Sum max: " << largestSum;
	return 0;
}

int main() {
	int n = 0;
	int a[MAX];
	int largestSum = 0;
	int subarrayLength = 0;
	inputArray(a, n);
	findLargestSumSubarray(a, n, largestSum, subarrayLength);
	return 0;
}


