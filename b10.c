
#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n],i,j,dem;
    for (i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] < 2)
            continue;
        dem = 0;
        for (j = 2; j <= sqrt(arr[i]); j++) {
            if (arr[i] % j == 0) {
                dem++;
                break;
            }
        }
        if (dem == 0)
            printf("%d ", arr[i]);
    }
    return 0;
}



