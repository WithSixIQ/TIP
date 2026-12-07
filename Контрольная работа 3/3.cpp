#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    
    string vowels = "аеёиоуыэюяАЕЁИОУЫЭЮЯaeiouyAEIOUY";
    string consonants = "бвгджзйклмнпрстфхцчшщъьБВГДЖЗЙКЛМНПРСТФХЦЧШЩЪЬ"
                        "bcdfghjklmnpqrstvwxyzBCDFGHJKLMNPQRSTVWXYZ";

    ifstream fin("input.txt");
    if (!fin.is_open()) {
        cout << "Не удалось открыть input.txt" << endl;
        return 1;
    }

    int vowel_count = 0;
    int consonant_count = 0;

    char c;
    while (fin.get(c)) {
        
        if (vowels.find(c) != string::npos) {
            vowel_count++;
        }

        else if (consonants.find(c) != string::npos) {
            consonant_count++;
        }
        
    }
    fin.close();

    ofstream fout("output.txt");
    if (!fout.is_open()) {
        cout << "Не удалось открыть output.txt" << endl;
        return 1;
    }

    fout << "Количество гласных букв: " << vowel_count << endl;
    fout << "Количество согласных букв: " << consonant_count << endl;
    fout.close();

    cout << "Количество гласных букв: " << vowel_count << endl;
    cout << "Количество согласных букв: " << consonant_count << endl;
    cout << "Результат записан в файл output.txt" << endl;

    return 0;
}