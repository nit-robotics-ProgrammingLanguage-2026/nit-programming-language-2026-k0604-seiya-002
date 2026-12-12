#include <stdio.h>
int main(void)
{
    int inputNumber;
    long sum = 0;

    scanf("%d", &inputNumber);

    // 負の数が入力された場合はNGを表示する
    if (inputNumber < 0) {
        printf("NG");
        return 0;
    }

    // 1から入力された数まで順番に調べる
    for (int number = 1; number <= inputNumber; number++) {

        // 3の倍数または5の倍数は合計しない
        if (number % 3 == 0 || number % 5 == 0) {
            continue;
        }

        // 条件に当てはまる数を合計する
        sum += number;
    }

    printf("%ld", sum);

    return 0;
}
