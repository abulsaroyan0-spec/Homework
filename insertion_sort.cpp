#include <iostream>
#include <algorithm>
#include <vector>

void insertion(std::vector<int>& nums) {
	for (int i = 1; i < nums.size(); ++i) {
		int j = i - 1;
		int key = nums[i];

		while(j >= 0 && nums[j] > key) {
			nums[j + 1] = nums[j];
			--j;
		}
		nums[j + 1] = key;
	}
}

int main() {
	std::vector<int> arr = {1, -2, -10, 19, 12, 8};
	insertion(arr);

	for (int i : arr) {
		std::cout << i << std::endl;
	}
}