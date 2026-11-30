#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream fin("1.txt");
    if (!fin.is_open()) {
        cout << "Не удалось открыть файл 1.txt" << endl;
        return 1;
    }
    
    string s;
    getline(fin, s);
    fin.close();
    
    // ================= ГЛАВНАЯ ЧАСТЬ КОДА =================
    int smile_count = 0;
    
    // Идём с конца строки и считаем закрывающие скобки
    for (int i = s.length() - 1; i >= 0; i--) {
        if (s[i] == ')') {
            smile_count++;
        } else {
            // Как только встретили не-скобку, останавливаемся
            break;
        }
    }
    // =======================================================
    
    ofstream fout("output.txt");
    if (!fout.is_open()) {
        cout << "Не удалось открыть файл output.txt" << endl;
        return 1;
    }
    
    if (smile_count > 0) {
        fout << "no" << endl;
    } else {
        fout << "yes" << endl;
    }
    
    fout.close();
    cout << "Результат записан в файл output.txt" << endl;
    
    return 0;
}