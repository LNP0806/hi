#include <iostream>
#define MAX 100

using namespace std;

void inputArray(int *a, int &n){
	cin >> n;
	for(int *i = a ; i < a + n ; i++){
		cin >> *i;
	}
}

void printArray(int *a, int n){
	for(int *i = a ; i < a + n ; i++){
		cout << *i << " ";
	}
}

int* findLargestSumSubarray (int *a , int n , int &largestSum , int &subarrayLength){
	int cur_sum = *a;
	int start_idx = 0;
	int end_idx = 0;
	int cur_start_idx = -1;
	for(int i = 1 ; i < n ; i++){
		cur_sum += a[i];
		if(cur_sum < 0){
			cur_sum = *(a+i);
			cur_start_idx = -1;
		}
		else{
			if(cur_start_idx == -1){
				cur_start_idx = i;
			}
			if(cur_sum > largestSum){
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

int* largest_sum_subarray = NULL;
int* findLargestSumSubarray(int* a, int n, int& largestSum, int& subarrayLength) {
	int start_idx = 0;
	int end_idx = 0;
	int cur_start = -1;
	int cur_sum = *a;
	
	for (int i = 1; i < n; i++) {
		cur_sum += *(a + i);
		if (cur_sum < 0) {
			cur_sum = *(a + i);
			cur_start = -1;
		}
		else {
			if (cur_start == -1) {
				cur_start = i;
			}
			if (cur_sum > largestSum) {
				largestSum = cur_sum;
				start_idx = cur_start;
				end_idx = i;
			}
		}
	}

	subarrayLength = end_idx - start_idx + 1;
	largest_sum_subarray = new int[subarrayLength];
	for (int i = start_idx; i <= end_idx; i++) {
		*(largest_sum_subarray + i - start_idx) = *(a + i);
	}
	
	return largest_sum_subarray;
}

int main(){
	int n = 0;
	int a[MAX];
	int largestSum = 0;
	int subarrayLength = 0;
	inputArray(a, n);
	findLargestSumSubarray(a, n, largestSum, subarrayLength);
	return 0;
}


