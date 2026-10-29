#include <stdio.h>
#include <stdlib.h>

int IsPrime(int n) {
    if (n < 2)
        return 0;
    for (int d = 2; d * d <= n; ++d) {
        if (n % d == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int counter = 0;
    for (int m = 2; m <= 200; ++m) {
        if (IsPrime(m)) {
            printf("%d ", m);
            counter++;

            if (counter % 5 == 0) {
                printf("\n");
            }
        }
    }
    return EXIT_SUCCESS;
}
