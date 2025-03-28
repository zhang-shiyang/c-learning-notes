#include<locale.h>
#include"Snake.h"
//完成的是游戏的逻辑测试
void test()
{
	int ch = 0;
	do
	{
		system("cls");
		//创建贪吃蛇
		Snake snake = { 0 };
		//初始化游戏
		//1.打印环境界面
		//2.功能介绍
		//3.绘制地图
		//4.创建蛇
		//5.创建食物
		//6.设置游戏的相关信息
		GameStart(&snake);

		////运行游戏
		GameRun(&snake);
		////结束游戏
		GameEnd(&snake);
		SetPos(20, 15);
		printf("再来一局吗！(Y/N):");
		ch = getchar();
		while(getchar()!='\n');//清理\n
	} while (ch == 'Y' || ch == 'y');
	SetPos(0, 27);
}
int main()
{
	//设置适配本地环境
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));//随机数的种子
	test();
}