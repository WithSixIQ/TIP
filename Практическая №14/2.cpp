#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <set>
#include <cctype>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian"); 
    
    ifstream fin("2.txt");
    if (!fin.is_open()) {
        cout << "Не удалось открыть файл 2.txt" << endl;
        return 1;
    }
    
    vector<string> unique_words; 
    set<string> seen_words;      

    string line;
    while (getline(fin, line)) {
        string current_word = "";
        
        for (char c : line) {
            if (isalpha(c) || c == '-') {
                current_word += tolower(c); 
            } else {
                if (!current_word.empty()) {
                    while (!current_word.empty() && current_word.back() == '-') {
                        current_word.pop_back();
                    }
                    
                    if (seen_words.find(current_word) == seen_words.end()) {
                        seen_words.insert(current_word);
                        unique_words.push_back(current_word);
                    }
                    current_word = ""; 
                }
            }
        }
        
        if (!current_word.empty()) {
            while (!current_word.empty() && current_word.back() == '-') {
                current_word.pop_back();
            }
            if (seen_words.find(current_word) == seen_words.end()) {
                seen_words.insert(current_word);
                unique_words.push_back(current_word);
            }
        }
    }
    
    fin.close();

    // Записываем результат в выходной файл
    ofstream fout("output.txt");
    if (!fout.is_open()) {
        cout << "Не удалось открыть файл output.txt для записи" << endl;
        return 1;
    }
    
    for (const string& word : unique_words) {
        fout << word << "\n";
    }
    
    fout.close();
    cout << "Результат записан в файл output.txt" << endl;

    return 0;
}