#include <stdio.h>
#include "player.h"
#include "enemy.h"

void endFight(Enemy *enemy, Player *player){
    if(enemy->health <= 0){
        printf("CONGRATULATIONS! YOU KILLED THE ENEMY!\n");
    }
    if(player->health <= 0){
        printf("YOU DIED!\n");
    }
}

int main(){

    //===PLAYER STATS===

    Player player;
    player.health = 100;
    player.damage = 20;

    // CREATE ENEMY
    Enemy slime;
    createEnemy(&slime, 
        /*NAME: */ "Slime", 
        /* HEALTH: */ 30, 
        /* DAMAGE: */ 5);

    // Enemy and player Stats
    printStats(&player);
    printEnemy(&slime);

    //---COMBAT---

    printf("\n=====COMBAT STARTS!!!=====\n\n");

    printf("ENEMY TURN!\n");
    enemyAttack(&slime, &player.health);
    printStats(&player);

    printf("\nPLAYER TURN!\n");
    playerDamage(&player, &slime.health);
    printEnemy(&slime);

    printf("\nENEMY TURN!\n");
    enemyAttack(&slime, &player.health);
    printStats(&player);

    printf("\nPLAYER TURN!\n");
    heal(&player);
    printf("PLAYER HEALED\n");
    printStats(&player);
    playerDamage(&player, &slime.health);
    printEnemy(&slime);

    printf("\n");

    // 1 - Enemy Name
    // 2 - Player
    endFight(&slime, &player);

    return 0;
}