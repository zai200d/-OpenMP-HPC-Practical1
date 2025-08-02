#include <stdio.h>
#include <omp.h>

int main() {
    double start, end;
    double flops;
    long long int operations = 1000000000;  // 1 Billion operations
    double a = 1.5, b = 2.5, c;

    // Start timer
    start = omp_get_wtime();

    // Perform floating point operations in a loop
    for (long long int i = 0; i < operations; i++) {
        c = a * b + a - b;
    }

    // End timer
    end = omp_get_wtime();

    
    double time_taken = end - start;

    
    flops = operations / time_taken;

    printf("Time taken: %f seconds\n", time_taken);
    printf("FLOPS: %0.2f\n", flops);
    printf("GFLOPS: %0.2f\n", flops / 1e9);

    return 0;
}
