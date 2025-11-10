#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

// --- 1. Функція підрахунку символів із слова "BASIC" ---
void CountBASIC(const char* s, int counts[5])
{
    const char* BASIC = "BASIC";
    for (int i = 0; i < 5; i++)
        counts[i] = 0; // обнулила лічильники

    for (int i = 0; i < strlen(s); i++) {
        for (int j = 0; j < 5; j++) {
            if (s[i] == BASIC[j])
                counts[j]++;
        }
    }
}

// --- 2. Функція заміни "BASIC" на "Delphi" ---
char* ReplaceBASIC(char* s)
{
    const char* from = "BASIC";
    const char* to = "Delphi";
    int lenFrom = strlen(from);
    int lenTo = strlen(to);

    // буфер для результату (із запасом)
    char* result = new char[strlen(s) * 2];
    result[0] = '\0';

    char* pos = s;
    char* found;

    while ((found = strstr(pos, from)) != NULL)
    {
        // додаємо частину до знайденого слова
        strncat(result, pos, found - pos);
        // додаємо нове слово
        strcat(result, to);
        // рухаємо вказівник далі
        pos = found + lenFrom;
    }
    // додаємо залишок рядка
    strcat(result, pos);

    // копіюємо результат назад у s
    strcpy(s, result);
    return result;
}

// --- Головна функція ---
int main()
{
    char str[201];
    cout << "Enter string: ";
    cin.getline(str, 200);

    int counts[5];
    CountBASIC(str, counts);

    cout << "\nCharacter counts for 'BASIC':\n";
    cout << "B: " << counts[0] << endl;
    cout << "A: " << counts[1] << endl;
    cout << "S: " << counts[2] << endl;
    cout << "I: " << counts[3] << endl;
    cout << "C: " << counts[4] << endl;

    char* modified = ReplaceBASIC(str);

    cout << "\nModified string (param): " << str << endl;
    cout << "Modified string (result): " << modified << endl;

    delete[] modified;
    return 0;
}

