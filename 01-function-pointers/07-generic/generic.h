#define EXIT_STATUS 0
#define STRING_LENGTH 6

typedef enum Type {
    INT,
    FLOAT,
    CHAR,
    DOUBLE,
    STRING,
    STRING_CHAR,
} Type;

typedef struct {
    int a;
    float b;
    char c;
    double d;
    const char *e;
    char f[STRING_LENGTH];
} Data;

void print_value(void *ptr, Type type);
void increment(void *ptr, Type type);