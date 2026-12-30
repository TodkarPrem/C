#include <stdio.h>
#include <stdint.h>

int main()
{
	int num, i;

	printf("Enter any num: ");
	scanf("%d", &num);

	printf("Before reversing bits: ");
	for (i = 31; i >= 0; printf("%d", num >> i-- & 1));

	uint32_t reversed = 0;
  for (i = 0; i < 32; i++) {
        reversed = (reversed << 1) | ((num >> i) & 1U);
  }

	printf("\nAfter reversing bits : ");
	for (i = 31; i >= 0; printf("%d", reversed >> i-- & 1));
	return 0;
}
