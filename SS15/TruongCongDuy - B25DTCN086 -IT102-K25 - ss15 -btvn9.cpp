#include <stdio.h>
int timPhanTuItNhat(int arrays[], int size) {
    int i, j, count;
    int minCount = size + 1; 
    int least;         
    for (i = 0; i < size; i++) {
        count = 1;
        for (j = i + 1; j < size; j++) {
            if (arrays[i] == arrays[j]) {
                count++;
            }
        }
        if (count < minCount) {
            minCount = count;
            least = arrays[i];
        }
    }
    return least;
}

int main() {
    int arr[] = {2, 3, 2, 5, 5, 5, 4, 3, 3, 2, 6, 6, 7};
    int size = sizeof(arr) / sizeof(int);
    int kq = timPhanTuItNhat(arr, size);
    printf("Phan tu xuat hien it nhat la: %d\n", kq);
    return 0;
}

