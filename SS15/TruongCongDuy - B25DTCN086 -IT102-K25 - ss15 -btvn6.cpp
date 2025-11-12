#include <stdio.h>
int inArr ( int arr[] , int size ) {
	int i ;
	for ( i=0 ; i<size ; i++ ){
		printf ("%d  " , arr[i] );
	}
}
int bubbleSort ( int arr[] , int size ){
	int i , j  , temp ;
	for ( i=0 ; i<size-1 ; i++){
		for ( j=0 ; j<size-1-i ; j++ ){
			if ( arr[j] > arr[j+1] ) {
				temp = arr[j] ;
				arr[j] = arr[j+1] ;
				arr[j+1] = temp ;
			}
		}
	}
	inArr ( arr , size ) ;
}
int main (){
	int size , i;
	printf ("nhap kich thuoc mang :") ;
	scanf ("%d" , &size ) ;
	int arr[size] ;
	for ( i=0 ; i<size ; i++ ){
		printf ("[%d] :" , i);
		scanf ("%d" , &arr[i] );
	}
	inArr ( arr , size ) ;
	printf ("\n");
	bubbleSort ( arr , size ) ;
	
}
