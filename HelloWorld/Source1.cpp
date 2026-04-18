#include <stdio.h>
#include <windows.h>

int main() {
	printf("hello world");

	return 12;
}


int WINAPI funct2() {
	return 4;
}

int WINAPI funct1() {
	return funct2();
}

