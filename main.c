#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }

    for (int pass = 0; pass < n - 1; pass++) {
        for (int i = 0; i < n - 1 - pass; i++) {

            int need_swap = 0;

            if (arr[i].score < arr[i + 1].score) {
                need_swap = 1;
            }
            else if (arr[i].score == arr[i + 1].score &&
                     arr[i].id > arr[i + 1].id) {
                need_swap = 1;
            }

            if (need_swap) {
                Record temp = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }

    return 0;
}
