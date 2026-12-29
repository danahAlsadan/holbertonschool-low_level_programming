
#include <stdio.h>

/**
 * main - Entry point
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int choice;
	double a;
	double b;
	double result;

	printf("Simple Calculator\n");

	while (1)
	{
		printf("1) Add\n");
		printf("2) Subtract\n");
		printf("3) Multiply\n");
		printf("4) Divide\n");
		printf("0) Quit\n");
		printf("Choice: ");

		scanf("%d", &choice);

		if (choice == 0)
		{
			printf("Bye!\n");
			break;
		}
		else if (choice < 1 || choice > 4)
		{
			printf("Invalid choice\n");
		}
		else
		{
			printf("A: ");
			scanf("%lf", &a);
			printf("B: ");
			scanf("%lf", &b);

			if (choice == 1)
			{
				result = a + b;
				printf("Result: %g\n", result);
			}
			else if (choice == 2)
			{
				result = a - b;
				printf("Result: %g\n", result);
			}
			else if (choice == 3)
			{
				result = a * b;
				printf("Result: %g\n", result);
			}
			else if (choice == 4)
			{
				if (b == 0.0)
					printf("Error: division by zero\n");
				else
				{
					result = a / b;
					printf("Result: %g\n", result);
				}
			}
		}
	}

	return (0);
}

