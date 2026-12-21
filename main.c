#include <stdio.h>

int main(void)
{
    int input;
    if (scanf("%d", &input) != 1) return 0;
    FILE *fp = fopen("sample.csv", "r");
    if (fp == NULL) {
        printf("NG");
        return 0;
    }
    double no, d1, d2;
    int found = 0;
    while (fscanf(fp, "%lf,%lf,%lf", &no, &d1, &d2) == 3) {
        if (no == input) {
            printf("%.2f", d1);
            found = 1;
            break;
        }
    }
    fclose(fp);
    if (!found) printf("NG");
    return 0;
}
