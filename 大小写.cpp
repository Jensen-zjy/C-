#include <stdio.h>
#include <ctype.h>

void count(char str[], int counts[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (isalpha(ch)) {
            ch = tolower(ch);
            int index = ch - 'a';
            counts[index]++;
        }
    }
}

int main() {
    char str[100];
    int counts[26] = {0}; 

    printf("请输入一组字母: ");
    scanf("%s", str);     
    count(str, counts);
    printf("\n--- 统计结果 ---\n");
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            printf("%c 或 %c 出现了 %d 次\n", i + 'A', i + 'a', counts[i]);
        }
    }

    return 0;
}
