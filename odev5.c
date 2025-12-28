#include <stdio.h>

#define BOYUT 5

int labirent[BOYUT][BOYUT] = {
    {1, 0, 1, 1, 1},
    {1, 0, 1, 0, 1},
    {1, 1, 1, 0, 1},
    {0, 0, 1, 1, 1},
    {1, 1, 1, 0, 1}
};

int yol[BOYUT][BOYUT] = {0};

// Labirent içinde mi ve yol mu kontrolü
int gecerliMi(int x, int y) {
    if (x >= 0 && x < BOYUT && y >= 0 && y < BOYUT && labirent[x][y] == 1)
        return 1;
    return 0;
}

// Recursive yol bulma (DFS)
int yoluBul(int x, int y) {

    // Çýkýþ noktasýna ulaþýldýysa
    if (x == BOYUT - 1 && y == BOYUT - 1) {
        yol[x][y] = 1;
        return 1;
    }

    if (gecerliMi(x, y)) {

        // Daha önce ziyaret edilmediyse
        if (yol[x][y] == 0) {
            yol[x][y] = 1;

            // Sað
            if (yoluBul(x, y + 1))
                return 1;

            // Aþaðý
            if (yoluBul(x + 1, y))
                return 1;

            // Sol
            if (yoluBul(x, y - 1))
                return 1;

            // Yukarý
            if (yoluBul(x - 1, y))
                return 1;

            // Yol deðilse geri al
            yol[x][y] = 0;
            return 0;
        }
    }

    return 0;
}

// Bulunan yolu yazdýr
void yoluYazdir() {
    int i, j;
    for (i = 0; i < BOYUT; i++) {
        for (j = 0; j < BOYUT; j++) {
            printf("%d ", yol[i][j]);
        }
        printf("\n");
    }
}

int main() {

    // Baþlangýç ve bitiþ kontrolü
    if (labirent[0][0] == 0 || labirent[BOYUT-1][BOYUT-1] == 0) {
        printf("Baslangic veya cikis kapali!\n");
        return 0;
    }

    if (yoluBul(0, 0)) {
        printf("Cikis yolu bulundu:\n");
        yoluYazdir();
    } else {
        printf("Cikis yolu bulunamadi.\n");
    }

    return 0;
}
