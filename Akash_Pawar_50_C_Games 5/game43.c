#include <stdio.h>

int main(void) {
    const char *bag[3] = {"Key", "Map", "Potion"};
    int i;
    puts("Player: Akash Pawar");
    puts("Inventory");
    for (i = 0; i < 3; i++) printf("- %s\n", bag[i]);
    return 0;
}
