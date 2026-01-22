#ifndef PLAYER_H
#define PLAYER_H

typedef struct {
    int health;
    int damage;
} Player;

void heal(Player *player);
void damage(Player *player);
void playerDamage(Player *player, int *enemyHealth);
void printStats(Player *player);

#endif