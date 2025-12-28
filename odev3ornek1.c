#include<stdio.h>
//unluluk kontrolu.
int unlu(char c){
    return (c=='a' || c== 'e' || c=='i' || c=='u' || c=='o');
    }
    int asal (int n){
    if (n<2) return 0;
    for (int i = 2; i*i <=n; i++){
        if(n%i==0)
            return 0;
    }
    return 1;

    }

int main (){
    char c1,c2,c3;
    int sayac = 0;
    for (c1 = 'a'; c1<= 'z'; c1++){
        for(c2 = 'a' ;c2<='z'; c2++){
            c3=c1;
            //format kontrolu:
            if(
               (!unlu(c1) && unlu(c2) && unlu(c3))||    //unsuz-unlu-unsuz
               (unlu(c1) && !unlu(c2) && unlu(c3))     //unlu-unsuz-unlu
            ){
                int toplam =  c1 + c2 + c3;
                if (asal(toplam)){
                    printf("%c%c%c\n",c1,c2,c3);
                    sayac++;
                }
            }
        }
    }
    print("\n Toplam gecerli isim sayisi:\n",sayac);

return 0;
}
