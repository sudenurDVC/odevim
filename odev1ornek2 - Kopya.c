#include<stdlib.h>
#include<stdio.h>
#include<time.h>
int main (){
int ciro[12];
int i,j;
//rastgele sayi atiyorum
srand(time(NULL));
//12 ay icin 1 ve 12 arasinda rastgele ciro uretiyor(sayi)
for(i=0 ; i<12; i++){
    ciro[i] = rand() % 10+1; //1 ile 10 arasi
}
printf("Aylik ciro yatay grafigi:\n");

//yatay bar grafigi cizimi
for(i = 0; i<12; i++){
    printf("%2d. : ", i+1);

    for(j=0 ; j<ciro[i]; j++){
        printf("*");
    }
    printf("\n");
}
return 0;
}
