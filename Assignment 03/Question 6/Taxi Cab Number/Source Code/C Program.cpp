#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <stdint.h>

typedef struct {
    unsigned long long a;
    unsigned long long b;
    unsigned long long cubeSum;
} Pair;

int comparePairs(const void *p1, const void *p2) {
    const Pair *pair1 = p1;
    const Pair *pair2 = p2;

    if (pair1->cubeSum < pair2->cubeSum) return -1;
    if (pair1->cubeSum > pair2->cubeSum) return 1;
    if (pair1->a < pair2->a) return -1;
    if (pair1->a > pair2->a) return 1;
    if (pair1->b < pair2->b) return -1;
    if (pair1->b > pair2->b) return 1;
    return 0;
}

int getCube(unsigned long long n, unsigned long long *result) {
    if (n != 0 && n > ULLONG_MAX / n) {
        return 0;
    }
    unsigned long long square = n * n;
    if (n != 0 && square > ULLONG_MAX / n) {
        return 0;
    }
    *result = square * n;
    return 1;
}

int addPair(Pair **pairs, size_t *count, size_t *capacity,
            unsigned long long a, unsigned long long b,
            unsigned long long sum) {
    if (*count == *capacity) {
        size_t newCapacity = (*capacity == 0) ? 100 : *capacity * 2;
        if (*capacity > SIZE_MAX / 2 ||
            newCapacity > SIZE_MAX / sizeof(Pair)) {
            return 0;
        }

        Pair *newPairs = realloc(*pairs, newCapacity * sizeof(Pair));
        if (newPairs == NULL) {
            return 0;
        }
        *pairs = newPairs;
        *capacity = newCapacity;
    }

    (*pairs)[*count].a = a;
    (*pairs)[*count].b = b;
    (*pairs)[*count].cubeSum = sum;
    (*count)++;
    return 1;
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <N>\n", argv[0]);
        return 1;
    }

    char *endptr;
    unsigned long long requested = strtoull(argv[1], &endptr, 10);
    if (argv[1][0] == '-' || endptr == argv[1] ||
        *endptr != '\0' || requested == 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    Pair *pairs = NULL;
    size_t count = 0;
    size_t capacity = 0;
    unsigned long long limit = 2;
    unsigned long long foundCount = 0;

    for (;;) {
        count = 0;

        for (unsigned long long a = 1; a <= limit; a++) {
            unsigned long long cubeA;
            if (!getCube(a, &cubeA)) {
                break;
            }

            for (unsigned long long b = a; b <= limit; b++) {
                unsigned long long cubeB;
                if (!getCube(b, &cubeB)) {
                    break;
                }
                if (cubeA > ULLONG_MAX - cubeB) {
                    break;
                }

                unsigned long long sum = cubeA + cubeB;
                if (!addPair(&pairs, &count, &capacity, a, b, sum)) {
                    printf("Memory allocation failed.\n");
                    free(pairs);
                    return 1;
                }
            }
        }

        qsort(pairs, count, sizeof(Pair), comparePairs);
        foundCount = 0;

        for (size_t i = 0; i < count;) {
            size_t j = i + 1;
            unsigned long long sum = pairs[i].cubeSum;
            unsigned long long firstA = pairs[i].a;
            unsigned long long firstB = pairs[i].b;
            unsigned long long secondA = 0;

            while (j < count && pairs[j].cubeSum == sum) {
                if (pairs[j].a != firstA || pairs[j].b != firstB) {
                    if (secondA == 0) {
                        secondA = pairs[j].a;
                    }
                }
                j++;
            }

            if (secondA != 0) {
                foundCount++;
            }
            i = j;
        }

        if (foundCount >= requested) {
            break;
        }
        if (limit > ULLONG_MAX / 2) {
            printf("Search limit exceeded.\n");
            free(pairs);
            return 1;
        }
        limit *= 2;
    }

    foundCount = 0;
    for (size_t i = 0; i < count && foundCount < requested;) {
        size_t j = i + 1;
        unsigned long long sum = pairs[i].cubeSum;
        unsigned long long firstA = pairs[i].a;
        unsigned long long firstB = pairs[i].b;
        unsigned long long secondA = 0;
        unsigned long long secondB = 0;

        while (j < count && pairs[j].cubeSum == sum) {
            if ((pairs[j].a != firstA || pairs[j].b != firstB) &&
                secondA == 0) {
                secondA = pairs[j].a;
                secondB = pairs[j].b;
            }
            j++;
        }

        if (secondA != 0) {
            foundCount++;
            printf("%llu. %llu = %llu^3 + %llu^3 = %llu^3 + %llu^3\n",
                   foundCount, sum, firstA, firstB, secondA, secondB);
        }
        i = j;
    }

    free(pairs);
    return 0;
}