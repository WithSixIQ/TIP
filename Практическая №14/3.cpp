#include <iostream>
#include <fstream>
#include <stack>
#include <algorithm>
#include <string>

using namespace std;

class MinStack {
private:
    stack<pair<int, int>> st;

public:
    void push(int x) {
        if (st.empty()) {
            st.push({x, x});
        } else {
            int current_min = min(x, st.top().second);
            st.push({x, current_min});
        }
    }

    void pop() {
        if (!st.empty()) {
            st.pop();
        }
    }

    bool empty() {
        return st.empty();
    }

    int getMin() {
        if (!st.empty()) {
            return st.top().second; 
        }
        return -1; 
    }
};

int main() {
    ifstream fin("3.txt");
    if (!fin.is_open()) {
        cout << "Не удалось открыть файл 3.txt" << endl;
        return 1;
    }
    
    ofstream fout("output.txt");
    if (!fout.is_open()) {
        cout << "Не удалось открыть файл output.txt для записи" << endl;
        return 1;
    }
    
    MinStack my_stack;
    string command;
    
    while (fin >> command) {
        if (command == "push") {
            int value;
            fin >> value;
            my_stack.push(value);
        } 
        else if (command == "pop") {
            my_stack.pop();
        } 
        else if (command == "getMin") {
            fout << my_stack.getMin() << "\n";
        }
    }
    
    fin.close();
    fout.close();
    
    cout << "Результат записан в файл output.txt" << endl;

    return 0;
}