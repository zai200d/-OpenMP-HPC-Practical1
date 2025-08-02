#include <stdio.h>
#include <omp.h>

int main() {
    int n;
    printf("Enter number of iterations: ");
    scanf("%d", &n);

    double start = omp_get_wtime();

    for (int i = 0; i < n; i++) {
        printf("Hello World from iteration %d\n", i);
    }

    double end = omp_get_wtime();
    printf("Time taken in Sequential: %f seconds\n", end - start);

    return 0;
}



