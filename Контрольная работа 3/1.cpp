#include <iostream>
#include <vector>

using namespace std;


int countWays(const vector<int>& coins, int index, int target) {
    
    if (target == 0) {
        return 1; 
    }
    if (target < 0 || index >= coins.size()) {
        return 0; 
    }
    
    int take = countWays(coins, index, target - coins[index]);
    
    
    int skip = countWays(coins, index + 1, target);
    
    return take + skip;
}
// =======================================================

int main() {
    setlocale(LC_ALL, "Russian");
    
    int n, target;
    
    cout << "Введите количество чисел в наборе: ";
    cin >> n;
    
    vector<int> coins(n);
    cout << "Введите числа набора: ";
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }
    
    cout << "Введите целевое число: ";
    cin >> target;
    
    int result = countWays(coins, 0, target);
    
    cout << "Количество способов разложить " << target 
         << " на сумму из заданного набора: " << result << endl;
    
    return 0;
}