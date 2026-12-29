#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define STARTING_PANCAKES 100
#define SPIN_PRICE 10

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

struct user {
    int pancakes;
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

bool buy_slot(struct machine *machine, struct user *user) { 
    if (user->pancakes < SPIN_PRICE) {
        return false;
    }
    user->pancakes -= SPIN_PRICE;
    machine->spin_count++;
    return true;
}

enum fruit_type cell(struct machine *machine, int row, int col) {
    return (machine->first_row[col] + row) % FRUIT__END;
}

void Win_game (struct machine *machine) {
    enum fruit_type left = cell(machine, 0, 0);
    enum fruit_type middle = cell(machine, 0, 1);
    enum fruit_type right = cell(machine, 0, 2);

    if(left == middle && middle == right ){
        printf("You hit the packpot");
    }
    
    enum fruit_type left1= cell(machine, 1, 0);
    enum fruit_type middle1 = cell(machine, 1, 1);
    enum fruit_type right1 = cell(machine, 1, 2);

     if(left1 == middle1 && middle1 == right1 ){
        printf("You hit the packpot");
    }
    enum fruit_type left2= cell(machine, 2, 0);
    enum fruit_type middle2 = cell(machine, 2, 1);
    enum fruit_type right2 = cell(machine, 2, 2);

    if(left2 == middle2 && middle2 == right2 ){
        printf("You hit the packpot");
    }

   enum fruit_type left3 = cell(machine, 0, 0);
   enum fruit_type  middle3 = cell(machine, 1, 1);
   enum fruit_type right3  = cell(machine, 2, 2);

   if(left3 == middle3 && middle3 == right3){
    printf("Diagonal win");
   }

   enum fruit_type right4 = cell(machine, 0, 2);
   enum fruit_type middle4 = cell(machine, 1, 1);
   enum fruit_type left4 = cell(machine, 2, 0);

   if( left4 == middle4 && middle4 == right4){
    printf("Diagonal win");
}
   
}

int main() {
    char x;
    struct user user = {.pancakes = STARTING_PANCAKES};
    srand((unsigned int)time(NULL));
    struct machine machine = {0};
    shuffle_machine(&machine);
    debug_machine(&machine);

    printf("Do you wanna play a game, Y/N");
    scanf("%c", &x);
        if (x == 'N'){
            return 1;
        }
        if (x == 'Y' && buy_slot(&machine, &user)){
            
            shuffle_machine(&machine);
            debug_machine(&machine);
            Win_game(&machine);
            printf("pancakes left: %d/n", user.pancakes);
           

        }
        
    
    return 0;
}