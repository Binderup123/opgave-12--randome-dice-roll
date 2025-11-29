#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
int sum = 0;
int numbers[]= {0,0,0,0,0,0,0,0,0,0,0};
int dice1=0;
int dice2=0;
int h;
srand(time(NULL)); //sets seed, så tallet er 100% randome

for (int i = 0; i < 50000; i++) 
{
  int dice1 = (rand() % 6) + 1; //laver et tal mellem 0-5 ved at bruge %6, ved at sige + til sidte "skubes det hel til 1-6, da vi alle tal fra 0-5 +1 giver 1,2,3,4,5,6  , frem for 0,1,2,3,4,5"
  int dice2 = (rand() % 6) + 1;//gør det samme for vores andet dice
  sum = dice1 + dice2;
  h =sum-2;
  numbers[h]++;

}
for (int b=0; b<11; b++)
{
    int numbertoprint =b+2;
      printf("%d : %d \n"  ,numbertoprint,  numbers[b] );
}

}