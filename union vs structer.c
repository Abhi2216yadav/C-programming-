#include<stdio.h>
#include<string.h>
typedef union pikacho
{
    int hp;
    char name[20];
    int speed;
    int attack;
    char tier;
}pikacho;
int main()
{
    pikacho pokeman;
    pokeman.hp=34;
    pokeman.speed=234;
    strcpy(pokeman.name,"Pokeman");
    pokeman.attack=96;
/*Here we can only print that value which is store in last of the union
96
96
`
96
Process returned 0 (0x0)   execution time : 0.141 s
Press any key to continue.*/
    printf("%d\n",pokeman.hp);
    printf("%d\n",pokeman.speed);
    printf("%s\n",pokeman.name);
    printf("%d\n",pokeman.attack);
    return 0;
}
