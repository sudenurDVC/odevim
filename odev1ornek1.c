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

            //ciro degerlerini aliyoruz:
            for (int i=0 ; i<12 ; i++){
                printf("%d. ay ciro: %d\n", i+1, ciro[i]);

            }

return 0;
}
