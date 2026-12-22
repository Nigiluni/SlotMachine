#include <stdio.h>
#include <stdlib.h>
#include <time.h>

enum fruit_type {
    FRUIT_APPLE,
    FRUIT_PEACH,
    FRUIT_STRAWBERRY,
    FRUIT_LEMON,
    FRUIT_SEVEN,
};

struct machine { 
    enum fruit_type matrix[3][3];
};

void shuffle_machine(struct machine *machine) {
    for(int i = 0; i < 3; i++){
                         
        enum fruit_type  fruit_type = rand() % 5;   
        printf("%d ", fruit_type);
    }
}


int main() {
    srand((unsigned int)time(NULL));
    struct machine machine = {0};
    shuffle_machine(&machine);
    return 0;

}