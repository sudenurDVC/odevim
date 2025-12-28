#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    //dizimiz
    int ciro[12];
    // rastgele sayi atayacagiz.
    srand(time(NULL));
    //12 ay için ciro deðerlerini atar:
    for(int i=0 ; i<12; i++){
        ciro[i]= 1000 +rand() %9001;  //sifir ve dokuz bin arasi sayi uretiyor.
            }
            printf("AYLIK CIRO GRAFIGI:\n\n");

            //ciro degerlerini aliyoruz:
            for (int i=0 ; i<12 ; i++){
                printf("%2d. :", i+1);
                int yildiz_sayisi = ciro[i] / 1000;
                for(int j =0 ; j< yildiz_sayisi; j++){
                    printf("*");
                }
                printf("\n");
            }


return 0;
}
