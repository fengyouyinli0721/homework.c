#define _CRT_SECURE_NO_WARNINGS
#include"snake.h"
 int main()
 {
	 //要使用本地模式为了使用宽字符
	 setlocale(LC_ALL,"");
	 srand((unsigned int)time(NULL));
	 //为了设计随机值
	 do
	 {
		 hidecur();
		 Welcome();
	 } while (1);
	return 0;
}