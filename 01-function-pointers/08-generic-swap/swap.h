#define EXIT_STATUS 0

void swap(void *a, void *b, size_t size);

void byte_wise_swap(void *a, void *b, size_t size);

void print_bytes(const void *p, size_t size);

typedef struct Point {
    int x;
    int y;
} Point;