#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record rec[20];

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &rec[i].id, &rec[i].score);
    }

    for (int i = 0; i < n - 1; i++) {
        int best = i;

        for (int j = i + 1; j < n; j++) {

            if (rec[j].score > rec[best].score) {
                best = j;
            }
            else if (rec[j].score == rec[best].score &&
                     rec[j].id < rec[best].id) {
                best = j;
            }
        }

        if (best != i) {
            Record temp = rec[i];
            rec[i] = rec[best];
            rec[best] = temp;
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", rec[i].id, rec[i].score);
    }

    return 0;
}
