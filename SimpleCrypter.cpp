#include <stdio.h>
#include <windows.h>



void XorShellcode(IN PBYTE pShellcode, IN SIZE_T dwSize, IN BYTE bKey)
{
	for (SIZE_T i = 0; i < dwSize; i++)
	{
		pShellcode[i] = pShellcode[i] ^ bKey;
	}
}

void Crypter() {
	unsigned char shellCode[] = "\x9b\xf6\xd5\xbf\x00\x2f\xc8\x49\x21\x9c\xd5\xe6\x41";

	SIZE_T  dwSize = sizeof(shellCode);
	BYTE    bKey = 0x69;

	printf("Original Shellcode:\n");
	for (SIZE_T i = 0; i < dwSize - 1; i++)
	{
		printf("\\x%02x", shellCode[i]);
		if ((i + 1) % 16 == 0)
			printf("\n");
	}

	XorShellcode(shellCode, dwSize, bKey);

	printf("\nXORed Shellcode with key 0x%02x:\n", bKey);
	for (SIZE_T i = 0; i < dwSize - 1; i++)
	{
		printf("\\x%02x", shellCode[i]);
		if ((i + 1) % 16 == 0)
			printf("\n");
	}
}


void main() {
	Crypter();
}