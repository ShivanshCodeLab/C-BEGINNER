#include <stdio.h>
#include <time.h>

int main(){
    time_t now = time(NULL);
    printf("%s", ctime(&now));

    clock_t start = clock();
    long sum = 0;
    for(long i = 0; i < 1000000; i++){
        sum += i;
    }
    clock_t end = clock();

    printf("sum = %ld\n", sum);
    printf("time taken = %f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);
    return 0;
}
