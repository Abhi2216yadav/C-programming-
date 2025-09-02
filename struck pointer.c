#include<stdio.h>
#include<string.h>
typedef struct pikacho
{
    int hp;
    char name[20];
    int speed;
    int attack;
    char tier;
}pikacho;
void change(pikacho* p){
    (*p).hp=23;
    p->attack=738;
    p->speed=908;
    strcpy(p->name,"NEw life");
    return ;
}
int main()
{
    pikacho pokeman;
    pokeman.hp=34;
    pokeman.speed=234;
    strcpy(pokeman.name,"Pokeman");
    pokeman.attack=987;
    pokeman.tier='A';
    pikacho* x=&pokeman;
     printf("%d\n",pokeman.hp);
    printf("%d\n",pokeman.speed);
    printf("%s\n",pokeman.name);
    printf("%d\n",pokeman.attack);
    change(&pokeman);
    printf("%d\n",pokeman.hp);
    printf("%d\n",pokeman.speed);
    printf("%s\n",pokeman.name);
    printf("%d\n",pokeman.attack);
    return 0;
}
