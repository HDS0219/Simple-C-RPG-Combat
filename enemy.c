#include <stdio.h>
#include <string.h>
#include "enemy.h"

void createEnemy(Enemy *enemy, const char *name, int health, int damage){
    strcpy(enemy->name, name);
    enemy->health = health;
    enemy->damage = damage;

}

void enemyAttack(Enemy *enemy, int *playerHealth){
    *playerHealth -= enemy->damage;
    printf("%s Attacks! Deals %d damage!\n", enemy->name, enemy->damage);
}

void printEnemy(Enemy *enemy){
    printf("Enemy: %s (HP: %d, DMG: %d)\n",
            enemy->name, enemy->health, enemy->damage);
}