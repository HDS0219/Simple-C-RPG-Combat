#include <stdio.h>
#include "player.h"

void heal(Player *player) {
    player->health += 10;
    printf("Player healed! Health: %d\n", player->health);
}

void damage(Player *player){
    player->health -= 2;
    printf("Player took damage! Health: %d\n", player->health);
}

void playerDamage(Player *player, int *enemyHealth){
    *enemyHealth -= player->damage;
    printf("Player attacks! Deals %d damage!\n", player->damage);
}

void printStats(Player *player){
    printf("===PLAYER STATS===\n");
    printf("Health: %d\n", player->health);
    printf("Damage: %d\n\n", player->damage);
}