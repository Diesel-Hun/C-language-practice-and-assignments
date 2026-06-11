#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	//1.변수선언 및 입력
	int year;
	int age, kage;

	printf("태어난 해: ");
	scanf("%d", &year);
	//2. 로직
	age = 2026 - year; //
	kage = 2026 - year + 1;
	//3. 출력
	printf("한국나이: %d\n", kage);
	printf("만 나이: %d\n", age);

	return 0;
}