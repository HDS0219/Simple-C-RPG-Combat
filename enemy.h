#ifndef ENEMY_H
#define ENEMY_H

typedef struct{
    int health;
    int damage;
    char name[50];
} Enemy;

void createEnemy(Enemy *enemy, const char *name, int health, int damage);
void enemyAttack(Enemy *enemy, int *playerHealth);
void printEnemy(Enemy *enemy);

#endif