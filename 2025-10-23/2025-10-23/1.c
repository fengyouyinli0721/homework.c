#define _CRT_SECURE_NO_WARNINGS
int main()
{
	int arr1[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int arr2[5] = { 2,3,4,5,6 };
	&(&(&arr2)) = arr1;
	return 0;
}