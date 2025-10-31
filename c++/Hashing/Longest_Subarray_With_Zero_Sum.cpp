#include <bits/stdc++.h>
using namespace std;

// Function to find length of longest subarray with sum = 0
int longestZeroSumSubarray(vector<int>& arr) {
    unordered_map<int, int> prefixIndex;
    int prefixSum = 0, maxLen = 0;

    for(int i = 0; i < arr.size(); i++) {
        prefixSum += arr[i];

        if(prefixSum == 0) 
            maxLen = i + 1;

        if(prefixIndex.find(prefixSum) != prefixIndex.end()) {
            maxLen = max(maxLen, i - prefixIndex[prefixSum]);
        } else {
            prefixIndex[prefixSum] = i;
        }
    }
    return maxLen;
}

int main() {
    vector<int> arr = {1, -1, 3, 2, -2, -3, 3};
    
    cout << "Longest Subarray with Zero Sum Length = "
         << longestZeroSumSubarray(arr);
    return 0;
}
