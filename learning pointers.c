#include <stdio.h>


typedef struct{
    int health;
    int mana;
} Player;

void heal(int *hp){
     *hp += 10;
}

void damage(int *hp){
    *hp -= 2;
}

void damageAll(int *hp, int *mana){
    *hp -= 5;
    *mana -= 5;
}

int main(){

    Player player;
    player.health = 10;
    player.mana = 5;
   
    printf("Player Health: %d\n", player.health);
    printf("Player Mana: %d\n", player.mana);
    
    player.health -= 1;
    printf("Current player health after 1 damage: %d\n", player.health);

    heal(&player.health);
    printf("Current player health: %d\n", player.health);

    damage(&player.health);
    printf("Current player health after taking damage: %d\n", player.health);

    damageAll(&player.health, &player.mana);
    printf("Current player stats after brutal damage:\nHealth: %d\nMana: %d\n", player.health, player.mana);

    return 0;

}