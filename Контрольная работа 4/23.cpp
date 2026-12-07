#include <iostream>
#include <vector>
#include <windows.h>

using namespace std;

bool hasSubarrayWithSum(const vector<int>& arr, int target_sum) {
    int left = 0;
    int current_sum = 0;
    
    for (int right = 0; right < arr.size(); right++) {
        current_sum += arr[right];
        
        while (current_sum > target_sum && left < right) {
            current_sum -= arr[left];
            left++;
        }
        
        if (current_sum == target_sum) {
            cout << "Найден подмассив с индексами от " << left 
                 << " до " << right << endl;
            return true;
        }
    }
    
    return false;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    
    int n;
    cout << "Введите количество элементов массива: ";
    cin >> n;
    
    vector<int> arr(n);
    cout << "Введите элементы массива: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int target_sum;
    cout << "Введите целевую сумму: ";
    cin >> target_sum;
    
    cout << "Массив: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    
    cout << "Целевая сумма: " << target_sum << endl;
    
    if (hasSubarrayWithSum(arr, target_sum)) {
        cout << "Да, подмассив с суммой " << target_sum << " существует!" << endl;
    } else {
        cout << "Нет, подмассива с суммой " << target_sum << " не существует." << endl;
    }
    
    return 0;
}