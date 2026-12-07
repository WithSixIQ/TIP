#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxSubarraySum(const vector<int>& arr) {
    if (arr.empty()) {
        return 0; 
    }
    
    int current_sum = arr[0]; 
    int max_sum = arr[0];     
    
    for (size_t i = 1; i < arr.size(); i++) {
        current_sum = max(arr[i], current_sum + arr[i]);
        
        max_sum = max(max_sum, current_sum);
    }
    
    return max_sum;
}
int main() {
    setlocale(LC_ALL, "Russian");
    
    vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    
    cout << "Массив: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    
    int result = maxSubarraySum(arr);
    
    cout << "Максимальная сумма непрерывного подмассива: " << result << endl;
    
    return 0;
}