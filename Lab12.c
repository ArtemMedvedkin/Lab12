#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <stdbool.h>
#include <stddef.h>

void zd1();
void zd2();
void zd3();
void zd4();
void zd5();
void dz();

int main() {
	setlocale(LC_CTYPE, ".UTF-8");

	printf("=== ЗАДАНИЕ 1====\n");
	zd1();

	printf("\n=== ЗАДАНИЕ 2====\n");
	zd2();

	printf("\n=== ЗАДАНИЕ 3====\n");
	zd3();

	printf("\n=== ЗАДАНИЕ 4====\n");
	zd4();

	printf("\n=== ЗАДАНИЕ 5====\n");
	zd5();

	printf("\n====ДОМАШНЕЕ ЗАДАНИЕ====\n");
	dz();

	return 0;
}

void zd1() {
	char* pc, c = 'A';
	int* pi, i = 5;
	double* pd, d = 3.14;

	pc = &c;
	pi = &i;
	pd = &d;

	printf("Размер указателя на char: %zu байт\n", sizeof(pc));
	printf("Размер указателя на int: %zu байт\n", sizeof(pi));
	printf("Размер указателя на double: %zu байт\n", sizeof(pd));
}

void zd2() {
	float PI = 3.14159f, * p1, * p2;
	p1 = p2 = &PI;

	printf("По адресу p1=%p хранится *p1=%g\n", (void*)p1, *p1);
	printf("По адресу p2=%p хранится *p2=%g\n", (void*)p2, *p2);
}

void zd3() {

	int* pa, x = 5;
	pa = &x;

	printf("[int] Исходный адрес: %p, значение: %d\n", (void*)pa, *pa);
	pa++;

	printf("[int] После pa++: %p (сдвиг на %zu байта)\n", (void*)pa, sizeof(int));
	pa--;

	printf("[int] После pa--: %p, значение: %d\n\n", (void*)pa, *pa);



	double* pd, d = 5.5;
	pd = &d;



	printf("[double] Исходный адрес: %p\n", (void*)pd);
	pd++;

	printf("[double] После pd++: %p (сдвиг на %zu байт)\n", (void*)pd, sizeof(double));
	pd--;



	char* pc, c = 'Z';
	pc = &c;

	printf("[char] Исходный адрес: %p\n", (void*)pc);
	pc++;
	printf("[char] После pc++: %p (сдвиг на %zu байт)\n", (void*)pc, sizeof(char));
	pc--;

	long double* pld, ld = 10.5L;
	pld = &ld;
	printf("[long double] Адрес: %p -> после ++: %p\n", (void*)pld, (void*)(pld + 1));

	unsigned short int* pus, us = 10;
	pus = &us;
	printf("[unsigned short] Адрес: %p -> после ++: %p\n", (void*)pus, (void*)(pus + 1));

	_Bool* pb, b = 1;
	pb = &b;
	printf("[_Bool] Адрес: %p -> после ++: %p\n", (void*)pb, (void*)(pb + 1));
}

void zd4() {

	float array[10] = { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.1f };
	float* ptr_a;

	printf("4.1 Адреса: array=%p, &array[0]=%p, &array=%p\n", (void*)array, (void*)&array[0], (void*)&array);

	ptr_a = array;
	printf("4.2 Начало: ptr_a=%p, *ptr_a=%.1f\n", (void*)ptr_a, *ptr_a);
	ptr_a++;
	printf("ptr_a++: ptr_a=%p, *ptr_a=%.1f\n", (void*)ptr_a, *ptr_a);
	ptr_a = ptr_a + 4;
	printf("ptr_a+4: ptr_a=%p, *ptr_a=%.1f\n", (void*)ptr_a, *ptr_a);
	ptr_a = ptr_a - 2;
	printf("ptr_a-2: ptr_a=%p, *ptr_a=%.1f\n", (void*)ptr_a, *ptr_a);

	printf("4.3: ");
	for (ptr_a = array; ptr_a < array + 10; ptr_a += 2) {
		printf("%.1f ", *ptr_a);
	}
	printf("\n");

	printf("4.4: ");
	for (ptr_a = &array[9]; ptr_a >= array; ptr_a--) {
		printf("%.1f ", *ptr_a);
	}
	printf("\n");
}

void print_bytes(void* ptr, size_t size) {
	unsigned char* byte_ptr = (unsigned char*)ptr;
	for (int i = (int)size - 1; i >= 0; i--) {
		printf("%.2x ", byte_ptr[i]);
	}
	printf("\n");
}

void zd5() {
	int x = 0x12345678;
	int* prt = &x;
	unsigned char* a = (unsigned char*)prt;
	unsigned char* a1 = a + 3, * a2 = a + 2, * a3 = a + 1, * a4 = a;
	printf("5.1:\n");
	printf("%.2x %.2x %.2x %.2x\n", *a1, *a2, *a3, *a4);
	int val_i = 12345;
	float val_f = 12345.0f;
	double val_d = 12345.0;

	printf("5.3:\n");
	printf("int (12345): "); print_bytes(&val_i, sizeof(val_i));
	printf("float (12345.0): "); print_bytes(&val_f, sizeof(val_f));
	printf("double (12345.0): "); print_bytes(&val_d, sizeof(val_d));
}

#define MY_SIZEOF(type) ((char*)((type*)0 + 1) - (char*)((type*)0))

void dz() {
	printf("1) char: %td байт\n", MY_SIZEOF(char));
	printf("2) short int: %td байт\n", MY_SIZEOF(short int));
	printf("3) unsigned short int: %td байт\n", MY_SIZEOF(unsigned short int));
	printf("4) int: %td байт\n", MY_SIZEOF(int));
	printf("5) unsigned char: %td байт\n", MY_SIZEOF(unsigned char));
	printf("6) wchar_t: %td байт\n", MY_SIZEOF(wchar_t));
	printf("7) long long int: %td байт\n", MY_SIZEOF(long long int));
	printf("8) size_t: %td байт\n", MY_SIZEOF(size_t));
	printf("9) float: %td байт\n", MY_SIZEOF(float));
	printf("10) double: %td байт\n", MY_SIZEOF(double));
	printf("11) signed int: %td байт\n", MY_SIZEOF(signed int));
}