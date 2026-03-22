#include <stdio.h>

int main() {
    int jumlahBarang, i;
    float harga, total = 0, bayar, kembalian, pajak;

    printf("Berapa macam barang yang dibeli? ");
    scanf("%d", &jumlahBarang);

    for (i = 1; i <= jumlahBarang; i++) {
        printf("Masukkan harga barang ke-%d: Rp ", i);
        scanf("%f", &harga);
        total += harga;
    }

    pajak = total * 0.10; // Pajak PPN 10%
    float grandTotal = total + pajak;

    printf("\n--- STRUK BELANJA ---\n");
    printf("Subtotal : Rp %.2f\n", total);
    printf("PPN (10%) : Rp %.2f\n", pajak);
    printf("Total Bayar: Rp %.2f\n", grandTotal);
    printf("---------------------\n");
    
    do {
        printf("Masukkan uang tunai: Rp ");
        scanf("%f", &bayar);
        if (bayar < grandTotal) printf("Maaf, uang tidak cukup!\n");
    } while (bayar < grandTotal);

    kembalian = bayar - grandTotal;
    printf("Kembalian  : Rp %.2f\n", kembalian);

    return 0;
}