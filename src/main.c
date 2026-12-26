#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MACHINE_ITER(var) for (int var = 0; var < 3; var++)
#define NEXT_FRUIT(fruit) ((fruit) + 1) % FRUIT__END

enum fruit_type {
    FRUIT_APPLE,
    FRUIT_PEACH,
    FRUIT_STRAWBERRY,
    FRUIT_LEMON,
    FRUIT_SEVEN,
    FRUIT__END,
};

struct machine { 
    enum fruit_type first_row[3];
    unsigned int spin_count;
};

void shuffle_machine(struct machine *machine) {
    MACHINE_ITER(i) {
        enum fruit_type  fruit_type = rand() % FRUIT__END;   
        machine->first_row[i] = fruit_type;
    }
}

void debug_machine(struct machine *machine) {
    enum fruit_type a, b, c;
    a = machine->first_row[0];
    b = machine->first_row[1];
    c = machine->first_row[2];
    printf("%d %d %d\n", a, b, c);
    a = NEXT_FRUIT(a);
    b = NEXT_FRUIT(b);
    c = NEXT_FRUIT(c);
    printf("%d %d %d\n", a, b, c);
    a = NEXT_FRUIT(a);
    b = NEXT_FRUIT(b);
    c = NEXT_FRUIT(c);
    printf("%d %d %d\n", a, b, c);
}

int main() {
    srand((unsigned int)time(NULL));
    struct machine machine = {0};
    shuffle_machine(&machine);
    debug_machine(&machine);
    return 0;
}