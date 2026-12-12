#include <stdio.h>
int main(void)
{
    int n;
    long sum = 0;

    scanf("%d", &n);

    // 負の数が入力された場合はNGを表示する
    if (n < 0) {
        printf("NG");
        return 0;
    }

    // 1からnまでの整数を順番に調べる
    for (int number = 1; number <= n; number++) {

        // 3の倍数または5の倍数は合計しない
        if (number % 3 == 0 || number % 5 == 0) {
            continue;
        }

        // 条件に当てはまる整数を合計する
        sum += number;
    }

    printf("%ld", sum);

    return 0;
}
