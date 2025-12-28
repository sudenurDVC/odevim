#include<stdio.h>

    int ucgen_sayi (int n){
    if (n==1)
        return 1;
        else
            return n +ucgen_sayi(n-1);
    }
    int main () {
        int n;
        printf("Kac tane ucgen sayi yazdirmak istersiniz:");
        scanf("%d",&n);
        printf("\n ucgen sayi dizisi:\n");

            for(int i = 1; i<=n ; i++){
                printf("%d ", ucgen_sayi(i));
            }
    return 0;
    }
