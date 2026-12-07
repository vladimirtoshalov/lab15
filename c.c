#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

//ВАРИАНТ 26
// 
//максимальная длина строки
#define N 256

//проверка на удвоенные буквы
int check_double(char* word);

int main() {

    setlocale(LC_CTYPE, "RUS");

    char s[N];
    char word[N];
    int i, j, found;

    printf("Введите строку\n");

    fgets(s, N, stdin);

    //замена \n на \0
    int prov = strcspn(s, "\n");
    s[prov] = '\0';

    //разбивание строки на слова по пробелам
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

        if (check_double(word)) 
            found = 1;
        
    }

    if (found == 0)
        printf("Слов с удвоенными буквами нет\n");
    else
        printf("Слово с удвоенными буквами есть\n");

    return 0;
}

int check_double(char* word) {
    int i, n;

    n = strlen(word);

    for (i = 0; i + 1 < n; i++)
        if (word[i] == word[i + 1])
            return 1;

    return 0;
}


#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_CTYPE, "RUS");
	int m[50][50];
	int stro, stol;
	printf("Введите количество строк и столбцов через пробел\n");
	scanf("%d %d", &stro, &stol);

	if (stro > 50 || stol > 50 || stro == 0 || stol == 0) return 1;

	for (int i = 0; i < stro; i++) {
		for (int j = 0; j < stol; j++) {
			printf("a[%d][%d] = ", i, j);
			scanf("\n%d", &m[i][j]);

		}
	}

	for (int i = -1; i < stro; i++) {

		for (int j = 0; j < stol; j++) {

			if (i == -1) printf(" %d ", j);
			else if (i != -1 && j == -1) printf(" %d ", i + 1);
			else printf(" %d ", m[i][j]);
			if (j = stol) printf("\n");
			
		}
	}
	
	int s, st, s2, st2;
	printf("Введите строку и столбец первой остановки через пробел\n");
	scanf("%d %d", &s, &st);

	printf("Введите строку и столбец второй остановки через пробел\n");
	scanf("%d %d", &s2, &st2);

	printf("Стоимость проезда от остановки [%d][%d] до остановки [%d][%d] равна %d\n", s, st, s2, st2, m[s][st] + m[s2][st2]);

	

}
