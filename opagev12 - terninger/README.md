
# opgavce 12 randome dice rolls

i denne opgave skal jeg lave et program, som kan genere randome rul med en terning, som efter, skal skrive det ind i et array, som indeholder hyppigheden af talet ud fra 50000 kast. og efter skal den skrive hyppigheden ud. 




## første forloop

i mit første forloop, lader jeg det køre til variablen i er < 50000, bruger jeg rand() til at lave randome tal, denne er påvirket at srand(time(NULL)); som endligt kun sikre at den har et nyt seed som gør at talet er 100% random alle gangende

det random tal den laver, gemmes så i 2 variabler dice og dice2, som begge er terninger

summen af de 2 lagt sammen gemmes i en variable sum. sum bruges til at kunne bestemme hvilken pladsering i arryet, som skal opdateres. 

dette skerv ved at tage sum og -2 for at få pladseringen på talet i arrayet, og efter tage numbers[sum-2] og lægges 1 til. da sum-2 ikke virkede direkte i []. brugte jeg en variable h som kunne bruges til at bestemme dette, denne variable blev sat lig med sum-2 



## for loop 2

i det andet for loop køre det in til at alle plaseringer i arrayet er skevet. 

dette sker ved at arrayet sætte til at tælle til det antal pladser altså (int b; b<11;b++)

i loopet køre den skriver den så først taltet ud og efter hyppigheden af det tal. den måde den gør det på er ved, først at have en variable som sætte lig med b +2, dette skyldes, at b er 2 mindre en det tal som pladsen i arrayet repræcentere. 

efter tage variablen med tallet, og arrayt og printes, måden den printer arrayet på er ved at tage numbers[] til b altså numbers[b]. fordi at b ændre sig for hvergang loopet har kørt og derfor cycler den alle tallende igennem. 

