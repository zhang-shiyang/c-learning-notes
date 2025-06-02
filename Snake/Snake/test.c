#include<locale.h>
#include"Snake.h"

void test()
{
	int ch = 0;
	do
	{
		system("cls");

		Snake snake = { 0 };
		GameStart(&snake);
		GameRun(&snake);
		GameEnd(&snake);

		SetPos(20, 15);
		printf("再来一局吗!(Y/N):");
		ch = getchar();
		while (getchar() != '\n');
	} while (ch == 'Y' || ch == 'y');
	SetPos(0, 27);
}

int main()
{
	//设置为本地环境
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));//产生随机的食物
	test();

	return 0;
}
