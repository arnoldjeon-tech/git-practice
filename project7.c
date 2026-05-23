/*
#include <stdio.h>

int main(void)
{
	int cur = 2;
	int is = 0;

	while (cur < 10)
	{
		is = 1;
		while (is < 10)
		{
			printf("%d X %d = %d \n", cur, is, cur * is);
			is++;
		}
		cur++;
	}
	return 0;
}
*/
/*
#include <stdio.h>

int main(void)
{
	int s = 1;
	int h = 0;

	while (h < 5)
	{
		int s = 0;
		while (s < h)
		{
			printf("*");
			s++;
		}
		printf("*\n");
		h++;
	}
	return 0;
}
*/
/*
#include <stdio.h>

int main(void)
{
	int num = 0;
	do
	{
		printf("Hello world! \n");
		num++;
	}while(num < 3);
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int total = 0, num = 0;

	do
	{
		printf("정수 입력(0 to quit):");
		scanf("%d", &num);
		total += num;

	} while (num != 0);
	printf("합계: %d \n", total);
	return 0;
}
*/
/*
#include <stdio.h>

int main(void)
{
	for (int num = 0; num < 3; num++)
		printf("HI~");
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	double total = 0.0;
	double input = 0.0;
	int num = 0;

	for (; input >= 0.0;)
	{
		total += input;
		printf("실수 입력(minus to quit):");
		scanf(" %lf", &input);
		num++;
	}
	printf("평균: %f \n", total / (num - 1));
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int total=1;
	int a,b;
	scanf("%d", &b);
	for (a=1; a <= b ; a++)
		total *= a;
	printf("%d",total);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int num;
	printf("정수 입력:");
	scanf("%d", &num);

	if (num < 0)
		printf("입력 값은 0보다 작다.\n");

	if (num > 0)
		printf("입력 값은 0보다 크다.\n");

	if (num == 0)
		printf("입력 값은 0이다.\n");

	return 0;
}
*/
/*
#include <stdio.h>

int main(void)
{
	int num;

	for (num = 1; num < 100; num++)
	{
		if (num % 3 == 0 || num % 4 == 0)
			printf("3또는 4의 배수: %d \n", num);
	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int opt;
	double num1, num2;
	double result;

	printf("1.덧셈 2.뺄셈 3.곱셈 4.나눗셈 \n");
	printf("선택?");
	scanf("%d", &opt);
	printf("두 개의 실수 입력: ");
	scanf("%lf %lf", &num1, &num2);

	if (opt == 1)
		result = num1 + num2;
	else if (opt == 2)
		result = num1 - num2;
	else if (opt == 3)
		result = num1 * num2;
	else
		result = num1 / num2;

	printf("결과:%f \n", result);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int num1;
	int num2;
	int result;
	printf("정수 입력 :");
	scanf("%d %d ", &num1, &num2);

	if (num1 < num2)
		result = num2 - num1;
	else
		result = num1- num2;

	printf("결과: %d", result);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num, abs;
	printf("정수 입력:");
	scanf("%d", &num);

	abs = num > 0 ? num : num * (-1);
	printf("절댓값: %d \n", abs);
	return 0;
}
*/
/*
#include <stdio.h>
int main(void)
{
	int num1=1;
	for (num1 == 1; num1 < 100; num1++)
	{
		if (num1 % 7 == 0 || num1 % 9 == 0)
			printf("%d \n", num1);
	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	printf("1이상 5이하의 정수 입력: ");
	scanf("%d", &num);

	switch (num)
	{
	case 1:
		printf("1은 one \n");
		break;
	case 2:
		printf("2은 two \n");
		break;
	case 3:
		printf("3은 three \n");
		break;
	case 4:
		printf("4은 four \n");
		break;
	case 5:
		printf("5은 five \n");
		break;
	default:
		printf("I don't know! \n");
	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char sel;
	printf("M 오전, A 오후, E 저녁 \n");
	printf("입력: ");
	scanf("%c", &sel);

	switch (sel)
	{
	5
	case'M':
	case'm':
		printf("Morning \n");
		break;

	case 'A':
	case 'a':
		printf("Afternoon \n");
		break;
	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	printf("자연수 입력: ");
	scanf("%d", &num);

	if (num == 1)
		goto ONE;
	else if (num == 2)
		goto TWO;
	else
		goto OTHER;

ONE:
	printf("1을 입력하셨습니다! \n");
	goto END;
TWO:
	printf("2을 입력하셨습니다! \n");
	goto END;
OTHER:
	printf("3혹은 다른 값을 입력하셨군요!");

END:
	return 0;
}
*/
/*
#include <stdio.h>
int main(void)
{
	printf("Hello C Programming!");
	return 0;
}
*/
/*
#include <stdio.h>
int main(void)
{
	return 1;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int a;
	int b;
	scanf("%d %d", &a ,&b);

	printf("%d + %d = %d\n", a, b, a + b);
	printf("%d - %d = %d\n", a, b, a - b);
	printf("%d X %d = %d\n", a, b, a * b);
	printf("%d / %d = %d\n", a, b, a / b);
		return 0;
}
*/
/*
#include <stdio.h>
int main(void)
{
	int a = 7;
	int b = 3;
	printf("%d / %d = %d\n", a, b, a / b);
	printf("%d %% %d = %d\n", a, b, a % b);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char c;
	scanf("%c", &c);
	printf("%d", c);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int c;
	scanf("%d", &c);
	printf("%c", c);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	float a, b;
	float avg;
	scanf("%f %f", &a, &b);
	avg =( a + b) / 2.0f;
	printf("평균 %.2f\n",avg);
	return 0;
}
*/
/*
#include <stdio.h>
int main(void)
{
	int num;
	int num2=0;
	for (int num = 1; num <= 100; num++)
		num2 = num2 + num;
	printf("%d\n", num2);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	scanf("%d", &num);
	if (num > 0)
		printf("양수");
	else if (num < 0)
		printf("음수");
	else
		printf("0");
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	while (1)
	{
		scanf("%d", &num);
		if (num == 0)
			break;
		printf("%d\n", num);
	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	printf("1~12의숫자를 입력하시오 : ");
	scanf("%d", &num);

	switch (num)
	{
	case 12:
	case 1:
	case 2:
		printf("겨울");
		break;
	case 3:
	case 4:
	case 5:
		printf("봄");
		break;
	case 6:
	case 7:
	case 8:
		printf("여름");
		break;
	case 9:
	case 10:
	case 11:
		printf("가을");
		break;
	default:
		printf("잘못 입력하셨습니다.");

	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num1, num2;
	num1 = printf("12345\n");
	num2 = printf("I love my home\n");
	printf("%d %d\n", num1, num2);
	return 0;
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int Add(int num1,int num2)
{
	return num1 + num2;
}

void ShowAddResult(int num)
{
	printf("덧셈결과 출력: %d \n", num);
}

int ReadNum(void)
{
	int num;
	scanf("%d", &num);
	return num;
}

void HowToUseThisProg(void)
{
	printf("두 개의 정수를 입력하시면 덧셈결과가 출력됩니다. \n");
	printf("자! 그럼 두 개의 정수를 입력하세요. \n");
}

int main(void)
{
	int result, num1, num2;
	HowToUseThisProg();
	num1 = ReadNum();
	num2 = ReadNum();
	result = Add(num1, num2);
	ShowAddResult(result);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int max_num(int a,int b,int c)
{
	int max = a;
	if (max < b)
		max = b;
	if (max < c)
		max = c;
	return max;
}

int min_num(int d, int e, int f)
{
	int min = d;
	if (min > e)
		min = e;
	if (min > f)
		min = f;
	return min;
}
int main(void)
{
	int num1;
	int num2;
	int num3;
	printf("정수를 입력하세요: ");
	scanf("%d %d %d", &num1, &num2, &num3);
	int max = max_num(num1,num2,num3);
	int min = min_num(num1,num2,num3);
	printf("가장 큰 수:%d\n",max);
	printf("가장 작은 수:%d\n", min);
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
float CelToFah(float a)
{
	float Cel = a;
	float Fah = 1.8 * (a + 32.0);
	return Fah;
}

float FahToCel(float b)
{
	float Fah = b;
	float Cel = (b - 32.0) / 1.8;
	return Fah;
}

float main(void)
{
	float tem;
	printf("소수를 입력하세요(만약 정수라면 뒤에 .0을 붙여주세요) : ");
	float Fah = FahToCel(89.0);
	float Cel = CelToFah(22.7);
	printf("섭씨도 : %f\n", Fah);
	printf("화씨도 : %f\n", Cel);
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void fibo(int n)
{
	int a = 0;
	int b = 1;
	int c = 0;
	if (n = 1)
		printf("%d", a);
	else
		printf("%d %d", a, b);

	for(i==0,i<)
	
		
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int SimpleFuncOne(void)
{
	int num = 10;
	num++;
	printf("SimpleFuncOne num: %d \n", num);
	return 0;

}

int SimpleFuncTwo(void)
{
	int num1 = 20;
	int num2 = 30;
	num1++, num2--;
	printf("num1 & num2: %d %d \n", num1, num2);
	return 0;
}

int main(void)
{
	int num = 17;
	SimpleFuncOne();
	SimpleFuncTwo();
	printf("main num: %d \n", num);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void SimpleFunc(void)
{
	static int num1 = 0;
	int num2 = 0;
	num1++, num2++;
	printf("Static:%d,local:%d\n", num1, num2);
}

int main(void)
{
	int i;
	for (i = 0; i < 3; i++)
		SimpleFunc();
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int AddToTotal(int num)
{
	static int total = 0;
	total += num;
	return total;
 }

int main(void)
{
	int num, i;
	for (i = 0; i < 3; i++)
	{
		printf("입력%d:", i+1);
		scanf("%d", &num);
		printf("누적:%d\n", AddToTotal(num));
	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void Recursive(int num)
{
	if (num <= 0)
		return 0;
	printf("Recursive call!\n");
	Recursive(num-1);
}

int main(void)
{
	Recursive(3);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int Factorial(int n)
{
	if (n == 0)
		return 1;
	else
		return n * Factorial(n - 1);
}

int main(void)
{
	printf("1! =%d\n", Factorial(1));
	printf("2! =%d\n", Factorial(2));
	printf("3! =%d\n", Factorial(3));
	printf("4! =%d\n", Factorial(4));
	printf("9! =%d\n", Factorial(9));
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	printf("숫자를 입력하세요 : ");
	scanf("%d", &num);
	printf("%x", num);
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int nine(int a, int b)
{
	i = 0;
	for (i = 1; i < 10; i++)
		printf(% d, nine(a, b));
	if (a > b)
		nine(a, b);
	if (b > a)
		nine(a, b);


}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int GCD(int a, int b)
{
	if (b == 0)
		return a;
	else
		return GCD(b, a % b);
}
int main(void)
{
	int num1;
	int num2;
	printf("두 정수를 입력하세요: ");
	scanf("%d %d", &num1, &num2);
	printf("%d", GCD(num1, num2));
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int m = 0;
	scanf("%d", &m);
	for (int i = 0; i < 100; i++) {
		for (int j = 0; j < 100; j++) {
			for (int k = 0; k < 100; k++) {
				if (1 * 500 + j * 700 + k * 400 == m)
				{
					printf("크림빵 : %d, 새우깡 : %d,콜라:%d", i, j, k);
				}
			}
		}
	}
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	int i;
	int count;
	for(int num=1;num=i;num++)
		if(num%i=0)
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num;
	int h = 3600;
	int m = 60;
	int s;
	printf("초를 입력하세요");
	scanf("%d", &num);
	h = num / 3600;
	num %= 3600;
	m = num / 60;
	s = num %= 60;
	printf("[h:%d,m:%d,s:%d]", h, m, s);
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int n;
	int k=0;
	int i=1;
	scanf("%d", &n);
	while (i * 2 <= n)
	{
		i = 2;
		k++;
	}
	printf("%d", k);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int pin = 7531;
	int a;
	int i = 0;
	int max = 5;
	printf("4 자리 PIN을 입력하세요.(총 5회 시도 가능)\n");
	while (i <= max)
	{
			printf("%d 번째 시도/남은 기회 %d\n", i, max - i);
			printf("PIN 입력: ");
			scanf("%d", &a);

			if (a < 1000 || a>9999)
			{
				printf("형식 오류! 4자리 숫자만 입력하세요.\n");
				i++;
				continue;
			}
			if (a == pin)
			{
				printf("잠금 해제 성공!\n");
				printf("시도 횟수: %d\n", i + 1);
				break;
			}
			else
			{
				printf("오답입니다! 다시 시도하세요.\n");
				i++;
			}
			
	}
	if (i = max)
		printf("저리가세요.!\n");
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int arr[3] = { 0, 1, 2 };
	printf("배열의 이름: %p \n", arr);
	printf("첫 번째 요소: %p \n", &arr[0]);
	printf("두 번째 요소: %p \n", &arr[1]);
	printf("세 번째 요소: %p \n", &arr[2]);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int arr1[3] = { 1, 2, 3 };
	double arr2[3] = { 1.1,2.2,3.3 };

	printf("%d %g \n", *arr1, *arr2);
	*arr1 += 100;
	*arr2 += 120.5;
	printf("%d %g \n", arr1[0], arr2[0]);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int arr[3] = { 15,25,35 };
	int * ptr = &arr[0];

	printf("%d %d \n", ptr[0], arr[0]);
	printf("%d %d \n", ptr[1], arr[1]);
	printf("%d %d \n", ptr[2], arr[2]);
	printf("%d %d \n", *ptr, *arr);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int* ptr1 = 0x0010;
	double* ptr2 = 0x0010;

	printf("%p %p \n", ptr1 + 1, ptr1 + 2);
	printf("%p %p \n", ptr2 + 1, ptr2 + 2);

	printf("%p %p \n", ptr1, ptr2);
	ptr1++;
	ptr2++;
	printf("%p %p \n", ptr1, ptr2);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int arr[3] = { 11,22,33 };
	int* ptr = arr;
	printf("%d %d %d \n", *ptr, *(ptr + 1), *(ptr + 2));
	printf("%d ", *ptr); ptr++;
	printf("%d ", *ptr); ptr++;
	printf("%d ", *ptr); ptr--;
	printf("%d ", *ptr); ptr--;
	printf("%d ", *ptr); printf("\n");
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int arr[5] = { 1,2,3,4,5 };
	int *ptr = arr;

	for (int i = 0; i < 5; i++)
	{
		
		*(ptr + i) -= 2;
	}
	for (int i = 0; i < 5; i++)
	{
		printf("%d ", arr[i]);
	}
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int arr[6] = {1,2,3,4,5,6};
	int* ptr1 = &arr[0];
	int* ptr2 = &arr[5];
	int temp, i;
	for ( i = 0; i < 3; i++)
	{
		temp = *ptr1;
		*ptr1 = *ptr2;
		*ptr2 = temp;
		ptr1 += 1;
		ptr2 -= 1;
	}
	for ( i = 0; i < 6; i++)
		printf("%d ", arr[i]);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char str1[] = "My String";
	char* str2 = "Your String";
	printf("%s %s \n", str1, str2);

	str2 = "Our String";
	printf("%s %s \n", str1, str2);

	str1[0] = 'X';
	str2[0] = 'X';
	printf("%s %s \n", str1, str2);

}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int num1 = 10, num2 = 20, num3 = 30;
	int* arr[3] = { &num1,&num2,&num3 };

	printf("%d \n", *arr[0]);
	printf("%d \n", *arr[1]);
	printf("%d \n", *arr[2]);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void ShowArayElem(int* param, int len)
{
	int i;
	for (i = 0; i < len; i++)
		printf("%d", param[i]);
	printf("\n");
}

void AddArayElem(int* param, int len, int add)
{
	int i;
	for (i = 0; i < len; i++)
		param[i] += add;
}

int main(void)
{
	int arr[3] = { 1,2,3 };
	AddArayElem(arr, sizeof(arr) / sizeof(int),1);
	ShowArayElem(arr, sizeof(arr) / sizeof(int));

	AddArayElem(arr, sizeof(arr) / sizeof(int), 2);
	ShowArayElem(arr, sizeof(arr) / sizeof(int));

	AddArayElem(arr, sizeof(arr) / sizeof(int), 3);
	ShowArayElem(arr, sizeof(arr) / sizeof(int));
	return 0;
}
*/
/*
#include <stdio.h>
void swap(int * ptr1, int * ptr2)
{
	int temp = *ptr1;
	*ptr1 = *ptr2;
	*ptr2 = temp;
}

int main(void)
{
	int num1 = 10;
	int num2 = 20;
	printf("num1, num2: %d %d \n", num1, num2);

	swap(&num1, &num2);
	printf("num1 num2: %d %d \n", num1, num2);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int SquareByValue(int num)
{
	int a = num * num;
	printf("%d", a);
}

int main(void)
{
	int I;
	printf("숫자를 입력하세요: ");
	scanf("%d", &I);
	SquareByValue(I);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int SquareByReference(int* a)
{
	int num = *a;
	*a = num * num;
}

int main(void)
{
	int I;
	printf("숫자를 입력하세요: ");
	scanf("%d", &I);
	SquareByReference(&I);
	printf("%d", I);
	return 0;
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void Odd(int a)
{
	int arr[10];
	if(a / 2 != 0)
		

	

}

void Even(int a)
{
	a / 2 == 0;
}

int main(void)
{
	int arr[10];
	for (int i = 0; i < 10; i++)
		scanf("%d", arr[i]);
	Odd(arr);
	Even(arr);
}
*/
/*
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int arr[10];
	int num;
	int front=0, back=9;
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &num);
		if (num % 2 == 1)
			arr[front++] = num;
		else
			arr[back--] = num;

	}
	printf("결과 출력: ");
	for (int i = 0; i < 10; i++)
		printf("%d", arr[i]);
	return 0;
}
*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>
void Palindrome(char * str)
{
	int len = strlen(str);
	for (int i = 0; i > len / 2; i++)
		if (len[i] != len - i - 1)
		{
			printf("회문이 아닙니다.\n");
			return:
		}
	printf("회문입니다.");
}


