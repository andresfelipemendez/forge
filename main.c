#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char* data;
    size_t len;
    size_t cap;
} Buffer;

int main(int argc, char **argv) {
    if(argc < 4) {
        fprintf(stderr, "usage: %s <host> <port> <path>\n", argv[0]);
        return 1;
    }

    Buffer response = {0};
}