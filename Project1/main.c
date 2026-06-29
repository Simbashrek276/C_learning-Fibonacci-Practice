#include <stdio.h>
#include <stdbool.h>

int length(char str[])
{
	int len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return len;
}

int main()
{
	char str[255];
	char reversed_str[255];
	bool palindrome_check = true;

	printf("Enter a string: ");
	scanf("%255s", str);

	int len_string = length(str);

	//tao string dao nguoc
	for (int i = 0; i < len_string; i++)
	{
		reversed_str[i] = str[len_string - 1 - i];
	}
	reversed_str[len_string] = '\0';

	for (int i = 0; i < len_string; i++) {
		if (reversed_str[i] != str[i]) {
			palindrome_check = false;
			break;
		}
	}

	if (palindrome_check) {
		printf("The string is a palindrome.\n");
	}
	else {
		printf("the string is not a palindrome.\n");
		printf("the reversed string is: %s\n", reversed_str);
	}
}