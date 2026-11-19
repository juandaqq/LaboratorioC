#include <stdio.h>

int main()
{
	int a = 5;
	int *puntero=&a;
	
	printf("Valor de a: %d\n",a);
	printf("El valor de la direccion de a es: %d\n", &a);
	printf("El valor almacenado en la direccion de a es: %d\n", puntero);
	printf("El valor que contiene la direccion a es: %d\n", *puntero);
	return 0;
}
