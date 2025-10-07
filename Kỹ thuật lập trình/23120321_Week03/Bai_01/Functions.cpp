#include "Header.h"

void inputArray(int*& a, int& n) {
	cout << "Input n: ";
	cin >> n;

	a = new int[n];

	for (int i = 0; i < n;i++) {
		cin >> *(a + i);
	}
}

void printArray(int* a, int n) {
	for (int i = 0; i < n; i++) {
		cout << *(a + i) << " ";
	}
	cout << endl;
}

int* findMax(int* a, int n) {
	int* max_num = 0;
	int max = INT_MIN;

	for (int i = 0; i < n; i++) {
		if (*(a + i) > max) max_num = a + i;
	}

	return max_num;
}

int* copyArray(int* a, int n) {
	int* copied_A = new int[n];
	for (int i = 0; i < n; i++) {
		*(copied_A + i) = *(a + i);
	}
	return copied_A;
}

int* countEvens(int* arr, int n, int* evens) {
	for (int i = 0; i < n; i++) {
		if (*(arr + i) % 2 == 0) (*evens)++;
	}

	return evens;
}

int* generateEvenArray(int* arr, int n, int* count) {
	int* evens_array = new int[*(count)];
	int tmp = 0;

	for (int i = 0; i < n; i++) {
		if (*(arr + i) % 2 == 0) {
			*(evens_array + tmp) = *(arr + i);
			tmp++;
		}
	}
	return evens_array;
}

int* findLargestSumSubarray(int* a, int n, int& largestSum, int& subarrayLength) {
	int start_idx = 0;
	int end_idx = 0;
	int cur_start = 0;
	int cur_sum = *a;
	largestSum = *a;
	for (int i = 1; i < n; i++) {
		if (cur_sum < 0) {
			cur_sum = *(a + i);
			cur_start = i;
		}
		else {
			cur_sum += *(a + i);
		}
		if (cur_sum > largestSum) {
			largestSum = cur_sum;
			start_idx = cur_start;
			end_idx = i;
		}
	}

	subarrayLength = end_idx - start_idx + 1;
	int* arr = new int[subarrayLength];
	int tmp = 0;
	for (int i = start_idx; i <= end_idx; i++) {
		 *(arr + tmp) = *(a + i);
		 tmp++;
	}

	return arr;
}

int* findLongestAscendingSubarray(int* a, int n, int& subarrayLength) {
	int cur_cnt = 1;
	subarrayLength = 1;
	int start = 0;
	for (int i = 0; i < n - 1; i++) {
		if (*(a + i) >= *(a + i + 1)) {
			if (cur_cnt > subarrayLength) {
				subarrayLength = cur_cnt;
				start = i - subarrayLength + 1;
			}
			cur_cnt = 1;
		}
		else {
			cout << i << " " << i + 1 << endl;
			cur_cnt++;
		}

		if (cur_cnt > subarrayLength && i == n - 2) {
			subarrayLength = cur_cnt;
			start = i - subarrayLength + 2;
		}
	}
	
	int* ascend_subarray = new int[subarrayLength];
	cout << subarrayLength << endl;
	int tmp = 0;
	for (int i = start; i < start + subarrayLength; i++) {
		*(ascend_subarray + tmp) = *(a + i);
		tmp++;
	}

	return ascend_subarray;
}

void swap(int* x, int* y) {
	int tmp = *x;
	*x = *y;
	*y = tmp;
}

void swapArrays(int* a, int* b, int& na, int& nb) {
	if (na > nb) {
		for (int i = 0; i < na; i++) {
			swap((a + i), (b + i));
		}
		swap(&na, &nb);
	}
	else {
		for (int i = 0; i < nb; i++) {
			swap((a + i), (b + i));
		}
		swap(&na, &nb);
	}
}

int* concatenateTwoArrays(int* a, int* b, int na, int nb) {
	int len = na + nb;
	int* concat_array = new int[len];
	for (int i = 0; i < len; i++) {
		if (i < na) *(concat_array + i) = *(a + i);
		else *(concat_array + i) = *(b + i - na);
	}
	return concat_array;
}


int* mergeTwoArrays(int* a, int* b, int na, int nb, int& nc) {
	nc = 0;
	int* c = new int[na + nb];
	int mark = 0;
	for (int i = 0; i < na + nb; i++) {

		if (i >= na && i >= nb) break;
		else if (i >= na) {
			*(c + nc) = *(b + i);
			nc++;
			continue;
		}
		else if (i >= nb) {
			*(c + nc) = *(a + i);
			nc++;
			continue;
		}

		if (mark == 0) {
			*(c + nc) = *(a + i);
			nc++;
			mark = 1;
			i--;
		}
		else if (mark == 1) {
			*(c + nc) = *(b + i);
			nc++;
			mark = 0;
		}
	}
	return c;
}

void printMenu(int& selection) {
	cout << "\tMenu" << endl;
	cout << "0. End" << endl;
	cout << "1. Input Array" << endl;
	cout << "2. Print Array" << endl;
	cout << "3. Find Max Number in Array" << endl;
	cout << "4. Copy Array" << endl;
	cout << "5. Generate A Even Array" << endl;
	cout << "6. Find The Largest Sum Subarray" << endl;
	cout << "7. Find The Longest Ascending Subarray" << endl;
	cout << "8. Swap Two Arrays" << endl;
	cout << "9. Concatenate Two Arrays" << endl;
	cout << "10. Merge Two Arrays" << endl;
	cout << "Your Selection: ";
	cin >> selection;
}