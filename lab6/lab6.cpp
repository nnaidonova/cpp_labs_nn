#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char str[200];
    char firstWord[50];
    char result[200] = "";
    char *word;
    int N;
    char C;
    int count = 0;

    cout << "Введiть рядок: ";
    cin.getline(str, 200);

    cout << "Введiть число N: ";
    cin >> N;

    cout << "Введiть символ C: ";
    cin >> C;
    // копія рядка для strtok
    char temp[200];
    strcpy(temp, str);
    // отримуємо перше слово
    word = strtok(temp, " ");
    if (word != NULL) {
        strcpy(firstWord, word);
    }
    cout << "\nСлова довжиною бiльше N:\n";
    word = strtok(str, " ");
    while (word != NULL) {
        count++;

        if (strlen(word) > N) {
            cout << word << endl;
        }

        if (word[0] == C) {
            strcat(result, firstWord);
        } else {
            strcat(result, word);
        }
        strcat(result, " ");

        word = strtok(NULL, " ");
    }
    cout << "\nКiлькiсть слiв: " << count << endl;
    cout << "Новий рядок: " << result << endl;

    return 0;
}
/*
Вхідні дані:
Рядок: program code in cpp language
N: 4
C: c

Очікуваний результат:
Слова довжиною більше N:
program
language

Кількість слів: 5
Новий рядок:
program program in program language
*/