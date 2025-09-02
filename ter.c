#include<stdio.h>
#include<string.h>
int main()
{
    typedef struct pikacho
    {
        char name[50];
        int hp;
        int attack;
        char grade;
    }abhi;
    abhi arr[3];
     arr[0].hp=57;
     arr[0].attack=300;
     strcpy(arr[0].name,"Khushi");
     arr[0].grade='A';
    arr[1].hp=556;
     arr[1].attack=30067;
     strcpy(arr[1].name,"saloni");
     arr[1].grade='B';
     arr[2].hp=5745;
     arr[2].attack=370;
     strcpy(arr[2].name,"Aaradhay");
     arr[2].grade='C';
    for(int i=0;i<3;i++){
        printf("name  :%s\n",arr[i].name);
        printf("Hp    :%d\n",arr[i].hp);
        printf("Attack:%d\n",arr[i].attack);
        printf("Grade :%c\n",arr[i].grade);
    }

    return 0;
}
