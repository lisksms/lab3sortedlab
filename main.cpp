#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mylibsort.h"

static int *make_array(int n, int min_v, int max_v)
{
    int *Mass = (int *)malloc((size_t)n * sizeof(int));
    if (Mass == NULL) {
        printf("memory error\n");
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        Mass[i] = min_v + rand() % (max_v - min_v + 1);
    }
    return Mass;
}

static void copy_array(const int *src, int *dst, int n)
{
    for (int i = 0; i < n; i++) {
        dst[i] = src[i];
    }
}

int main(void)
{
    srand((unsigned int)time(NULL));

    int n;
    printf("enter size of array: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("invalid size\n");
        return 1;
    }

    int *base = make_array(n, -1000, 1000);
    if (base == NULL) return 1;

    int *work = (int *)malloc((size_t)n * sizeof(int));
    if (work == NULL) {
        printf("memory error\n");
        free(base);
        return 1;
    }

    clock_t start, end;
    double elapsed;

    copy_array(base, work, n);
    start = clock();
    sort1(work, n);
    end = clock();
    elapsed = (double)(end - start) / CLOCKS_PER_SEC;
    printf("sort1 time: %f sec\n", elapsed);

    copy_array(base, work, n);
    start = clock();
    sort2(work, n);
    end = clock();
    elapsed = (double)(end - start) / CLOCKS_PER_SEC;
    printf("sort2 time: %f sec\n", elapsed);

    copy_array(base, work, n);
    start = clock();
    sort3(work, n);
    end = clock();
    elapsed = (double)(end - start) / CLOCKS_PER_SEC;
    printf("sort3 time: %f sec\n", elapsed);

    copy_array(base, work, n);
    start = clock();
    sort4(work, n);
    end = clock();
    elapsed = (double)(end - start) / CLOCKS_PER_SEC;
    printf("sort4 time: %f sec\n", elapsed);

    free(work);
    free(base);
    return 0;
    copy_array(base, work, n);
    start = clock();
    sort1(work, n);
    end = clock();
    elapsed = (double)(end - start) / CLOCKS_PER_SEC;
    printf("sort1 time: %f sec\n", elapsed);
}