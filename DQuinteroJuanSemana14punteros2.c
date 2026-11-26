#include <stdio.h>

int main(int argc, char *argv[]) {
	int arr[]={20, 30, 15, 12, 47};
	int *aparr=arr;
	int tam= sizeof(arr)/sizeof(arr[0]);

	printf("Primer elemento: %d\n", *aparr);
	printf("Primer elemento: %d\n", *(aparr+1));
	
	
	return 0;
}

