#define EXIT_STATUS 0

typedef int (*compare_fn)(const void *a, const void *b);
typedef void (*print_element_fn)(const void *element);

void generic_bubble_sort(void *base, size_t n_elements, size_t size, compare_fn compare);

void generic_print(const void *base, size_t n_elements, size_t size, print_element_fn print_element, const char *sep);

int compare_ints(const void *a, const void *b);
int compare_strings(const void *a, const void *b);
int compare_doubles(const void *a, const void *b);
int compare_characters(const void *a, const void *b);

void print_int(const void *e);
void print_string(const void *e);
void print_double(const void *e);
void print_characters(const void *e);