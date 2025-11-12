#include <stdio.h>
int xoa(int arrays[], int size) {
    int i, j, k;
    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; j++) {
            if (arrays[i] == arrays[j]) {
                for (k = j; k < size - 1; k++) {
                    arrays[k] = arrays[k + 1];
                }
                size--; 
                j--;      
            }
        }
    }
    return size; 
}

int main (){
	int i , size ;
	int arrays[] = {2,2,2,4,6,5,7,9,7,7,5,1,2,5,4,1} ;
	size = sizeof(arrays) / sizeof(int) ;
	xoa ( arrays , size ) ;
	size = xoa ( arrays , size ) ;
	for ( i=0 ; i<size ; i++ ){
		printf ("%d  " , arrays[i] ) ;
	}
	return 0;
}
