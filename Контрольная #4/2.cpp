#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
#include <locale>

using namespace std;

bool isVowel(char c) {
    
    char lower_c = tolower(c);
    
    string vowels = "аеёиоуыэюяaeiouy";
    return vowels.find(lower_c) != string::npos;
}

int main() {
    setlocale(LC_ALL, "Russian");
    
    string input_file = "input.txt";
    string output_file = "output.txt";
    
    
    ifstream fin(input_file);
    if (!fin.is_open()) {
        cout << "Не удалось открыть файл " << input_file << endl;
        return 1;
    }
    
    int vowel_count = 0;
    int consonant_count = 0;
    
    char c;
    
    while (fin.get(c)) {

        if (isalpha(static_cast<unsigned char>(c))) {
            if (isVowel(c)) {
                vowel_count++;
            } else {
                consonant_count++;
            }
        }
    }
    fin.close();
    // =======================================================
    
    
    ofstream fout(output_file);
    if (!fout.is_open()) {
        cout << "Не удалось открыть файл " << output_file << " для записи" << endl;
        return 1;
    }
    
    fout << "Кол-во гласных букв: " << vowel_count << endl;
    fout << "Кол-во согласных букв: " << consonant_count << endl;
    fout.close();
    
    cout << "Результаты записаны в файл " << output_file << endl;
    cout << "Гласных: " << vowel_count << ", Согласных: " << consonant_count << endl;
    
    return 0;
}