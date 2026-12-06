#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

//ВАРИАНТ 26
// 
//максимальная длина строки
#define N 256

//проверка слова
int check_double(char* word);

int main() {

    setlocale(LC_ALL, ".UTF8");

    char s[N];
    char word[N];
    int i, j, found;

    printf("Введите строку:\n");

    //ввод строки
    fgets(s, N, stdin);

    //удаление символа новой строки
    s[strcspn(s, "\n")] = '\0';

    //разбор строки на слова по пробелам
    i = 0;
    found = 0;
    while (s[i] != '\0') {

        //пропуск пробелов
        while (s[i] == ' ')
            i++;

        j = 0;
        while (s[i] != '\0' && s[i] != ' ') {
            word[j] = s[i];
            i++;
            j++;
        }
        word[j] = '\0';

        if (check_double(word)) {
            printf("%s\n", word);
            found = 1;
        }
    }

    if (!found)
        printf("Слов с удвоенными буквами нет\n");
    else
        printf("Слово(а) с удвоенными буквами есть\n");

    return 0;
}

int check_double(char* word) {
    int i, n;

    n = strlen(word);

    //поиск двух одинаковых соседних символов
    for (i = 0; i + 1 < n; i++)
        if (word[i] == word[i + 1])
            return 1;

    //поиск двух одинаковых символов
    for (i = 0; i + 3 < n; i++)
        if (word[i] == word[i + 2] && word[i + 1] == word[i + 3])
            return 1;

    return 0;
}
