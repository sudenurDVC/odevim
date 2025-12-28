#include <stdio.h>
#include <string.h>

int main() {
    char mesaj[200];
    int anahtar;
    int i;

    // Kullanıcıdan mesaj al
    printf("Sifrelemek istediginiz mesaji girin: ");
    fgets(mesaj, sizeof(mesaj), stdin);

    // Anahtar al
    printf("Anahtar degerini girin: ");
    scanf("%d", &anahtar);

    // Anahtar 26'ya göre ayarlanır
    anahtar = anahtar % 26;

    // Sezar sifreleme
    for (i = 0; mesaj[i] != '\0'; i++) {

        // Kucuk harfler
        if (mesaj[i] >= 'a' && mesaj[i] <= 'z') {
            mesaj[i] = mesaj[i] + anahtar;
            if (mesaj[i] > 'z') {
                mesaj[i] = mesaj[i] - 26;
            }
        }

        // Buyuk harfler
        else if (mesaj[i] >= 'A' && mesaj[i] <= 'Z') {
            mesaj[i] = mesaj[i] + anahtar;
            if (mesaj[i] > 'Z') {
                mesaj[i] = mesaj[i] - 26;
            }
        }
        // Bosluk ve diger karakterler ayni kalir
    }

    printf("Sifrelenmis Mesaj: %s", mesaj);

    return 0;
}
