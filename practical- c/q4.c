#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    scanf("%[^\n]", str);

    int len = strlen(str);

    for (int i = 0, j = len - 1; i < j; i++, j--) {
        char str3 = str[i];
        str[i] = str[j];
        str[j] = str3;
    }

    printf("%s", str);
    return 0;
}
