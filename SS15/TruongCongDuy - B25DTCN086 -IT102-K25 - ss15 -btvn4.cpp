#include <stdio.h>
int tongarr ( int arr[] ) {
	int i , tong=0 ;
	for ( i=0 ; i<5 ;i++ ) {
		tong = tong + arr[i] ;
	}
	return tong;
}
int main (){
	int arr[5] = { 1, 2, 3, 4, 5 } ;
	printf ("tong cua mang la %d" , tongarr(arr) );
	return 0;
}
