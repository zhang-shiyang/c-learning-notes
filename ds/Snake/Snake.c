#include"Snake.h"

void SetPos(short x, short y)
{
	//取得坐标
	COORD pos = { x,y };
	//获得输出句柄
	HANDLE hOutput = NULL;
	hOutput = GetStdHandle(STD_OUTPUT_HANDLE);
	//设置光标位置
	SetConsoleCursorPosition(hOutput, pos);
}

void WelcomeToGame()
{
	SetPos(40, 14);
	wprintf(L"欢迎来到贪吃蛇小游戏\n");

	SetPos(42, 20);
	system("pause");//等待用户按任意键

	system("cls"); //清屏

	SetPos(25, 14);
	wprintf(L"用↑.↓.←.→来控制蛇的移动，按F3加速，F4减速\n");

	SetPos(25, 15);
	wprintf(L"加速能够得到更高的分数\n");

	SetPos(42, 20);
	system("pause");

	system("cls");
}

void CreateMap()
{
	//上
	for (int i = 0; i < 29; i++)
	{
		wprintf(L"%lc", WALL);//一个宽字符占2格横坐标
	}
	//下
	SetPos(0, 26);
	for (int i = 0; i < 29; i++)
	{
		wprintf(L"%lc", WALL);
	}
	//左
	for (int i = 1; i <= 25; i++)
	{
		SetPos(0, i);
		wprintf(L"%lc", WALL);
	}
	//右
	for (int i = 1; i <= 25; i++)
	{
		SetPos(56, i);
		wprintf(L"%lc", WALL);
	}
}

void InitSnake(pSnake ps)
{
	//当前开辟的蛇节点的指针
	pSnakeNode cur = NULL;

	//开辟5个节点
	for (int i = 0; i < 5; i++)
	{
		//开辟空间
		cur = (pSnakeNode)malloc(sizeof(SnakeNode));
		//如果开辟失败
		if (cur == NULL)
		{
			perror("InitSnake()::malloc()");
			return;
		}
		cur->next = NULL;
		cur->x = POS_X + 2 * i;
		cur->y = POS_Y;

		//头插法插入链表
		//空链表
		if (ps->_pSnake == NULL)
		{
			ps->_pSnake = cur;
		}
		//非空
		else
		{
			cur->next = ps->_pSnake;
			ps->_pSnake = cur;
		}
	}

	//打印蛇身
	cur = ps->_pSnake;
	while (cur)
	{
		SetPos(cur->x, cur->y);
		wprintf(L"%lc", BODY);
		cur = cur->next;
	}

	//设置蛇的属性
	ps->_status = OK;
	ps->_sleep_time = 200;//毫秒
	ps->_dir = RIGHT;
	ps->_score = 0;
	ps->_food_weight = 10;
}

void CreateFood(pSnake ps)
{
	//先随机生成食物的坐标
	int x = 0;
	int y = 0;
again:
	do
	{
		x = rand() % 53 + 2;  //x：2~54
		y = rand() % 25 + 1;  //y：1~25

	} while (x % 2 != 0);

	//食物坐标不能和蛇身体坐标冲突
	pSnakeNode cur = ps->_pSnake;//指向蛇头的指针
	while (cur)
	{
		//随机生成的坐标冲突了就重新生成
		if (x == cur->x && y == cur->y)
		{
			goto again;
		}
		cur = cur->next;
	}

	//创建食物节点
	pSnakeNode pFood = (pSnakeNode)malloc(sizeof(SnakeNode));
	if (pFood == NULL)
	{
		perror("CreateFood()::malloc()");
		return;
	}
	pFood->x = x;
	pFood->y = y;
	pFood->next = NULL;

	//打印食物节点
	SetPos(x, y);
	wprintf(L"%lc", FOOD);

	ps->_pFood = pFood;//食物节点地址赋值给_pFood
}

void GameStart(pSnake ps)
{
	//设置窗口大小和名字
	system("mode con cols=100 lines=30");
	system("title 贪吃蛇");

	//获得输出句柄
	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	//获得光标属性
	CONSOLE_CURSOR_INFO CursorInfo;
	GetConsoleCursorInfo(houtput, &CursorInfo);
	//隐藏光标
	CursorInfo.bVisible = FALSE;
	//设置光标属性
	SetConsoleCursorInfo(houtput, &CursorInfo);


	//打印欢迎界面
	WelcomeToGame();

	//绘制地图
	CreateMap();

	//创建蛇
	InitSnake(ps);

	//创建食物
	CreateFood(ps);
}



void PrintHelpInfo()
{
	SetPos(64, 14);
	wprintf(L"%ls", L"不能穿墙，不能咬到自己");

	SetPos(64, 15);
	wprintf(L"%ls", L"用↑.↓.←.→来控制蛇的移动");

	SetPos(64, 16);
	wprintf(L"%ls", L"按F3加速，F4减速");

	SetPos(64, 17);
	wprintf(L"%ls", L"按Esc退出游戏，按空格暂停游戏");

	SetPos(64, 19);
	wprintf(L"%ls", L"《怀旧》制作");
}


#define KEY_PRESS(VK) ( (GetAsyncKeyState(VK) & 0x1) ? 1 : 0 )

void Pause()
{
	while (1)
	{
		Sleep(200);
		if (KEY_PRESS(VK_SPACE))
		{
			break;
		}
	}
}

int NextIsFood(pSnakeNode pn, pSnake ps)
{
	return (ps->_pFood->x == pn->x && ps->_pFood->y == pn->y);
}

void EatFood(pSnakeNode pn, pSnake ps)
{
	//头插法
	//食物节点成为新的蛇头
	ps->_pFood->next = ps->_pSnake;
	ps->_pSnake = ps->_pFood;

	//释放pn节点(下一个位置)
	free(pn);
	pn = NULL;

	//打印蛇身
	pSnakeNode cur = ps->_pSnake;
	while (cur)
	{
		SetPos(cur->x, cur->y);
		wprintf(L"%lc", BODY);
		cur = cur->next;
	}

	//吃掉单个食物的分数加到总分
	ps->_score += ps->_food_weight;

	//重新创建食物
	CreateFood(ps);
}

void NoFood(pSnakeNode pn, pSnake ps)
{
	//头插法  
	//下一个节点成为新的蛇头
	pn->next = ps->_pSnake;
	ps->_pSnake = pn;

	//打印蛇身
	pSnakeNode cur = ps->_pSnake;
	while (cur->next->next)
	{
		SetPos(cur->x, cur->y);
		wprintf(L"%lc", BODY);
		cur = cur->next;
	}

	//蛇身最后一个节点打印为空白（2个空格）
	SetPos(cur->next->x, cur->next->y);
	printf("  ");

	//再释放掉并置为NULL
	free(cur->next);
	cur->next = NULL;
}

void KillByWall(pSnake ps)
{
	if (ps->_pSnake->x == 0 || ps->_pSnake->x == 56 ||
		ps->_pSnake->y == 0 || ps->_pSnake->y == 26)
	{
		ps->_status = KILL_BY_WALL;
	}
}

void KillBySelf(pSnake ps)
{
	//记录除蛇头外的第一个蛇身节点
	pSnakeNode cur = ps->_pSnake->next;
	//遍历除蛇头的所有蛇身节点坐标
	while (cur)
	{
		if (cur->x == ps->_pSnake->x && cur->y == ps->_pSnake->y)
		{
			ps->_status = KILL_BY_SELF;
			break;
		}
		cur = cur->next;
	}
}

void SnakeMove(pSnake ps)
{
	//创建蛇即将到的下一个节点  
	pSnakeNode pNextNode = (pSnakeNode)malloc(sizeof(SnakeNode));
	if (pNextNode == NULL)
	{
		perror("SnakeMove()::malloc()");
		return;
	}

	//蛇即将到的下一个节点的坐标
	//根据方向来判断
	switch (ps->_dir)
	{
		//上
	case UP:
		pNextNode->x = ps->_pSnake->x;
		pNextNode->y = ps->_pSnake->y - 1;
		break;
		//下
	case DOWN:
		pNextNode->x = ps->_pSnake->x;
		pNextNode->y = ps->_pSnake->y + 1;
		break;
		//左
	case LEFT:
		pNextNode->x = ps->_pSnake->x - 2;
		pNextNode->y = ps->_pSnake->y;
		break;
		//右
	case RIGHT:
		pNextNode->x = ps->_pSnake->x + 2;
		pNextNode->y = ps->_pSnake->y;
		break;
	}

	//检测下一个节点是否是食物
	if (NextIsFood(pNextNode, ps))
	{
		//是食物
		EatFood(pNextNode, ps);
	}
	else
	{
		//不是食物
		NoFood(pNextNode, ps);
	}

	//检测蛇是否撞墙
	KillByWall(ps);

	//检测蛇是否撞到自己
	KillBySelf(ps);
}


void GameRun(pSnake ps)
{
	//打印帮助信息
	PrintHelpInfo();

	//游戏主体
	do
	{
		//打印总分数和食物分
		SetPos(64, 10);
		printf("总分数：%d\n", ps->_score);
		SetPos(64, 11);
		printf("当前食物的分数：%2d\n", ps->_food_weight);

		//检测按键
		//上
		if (KEY_PRESS(VK_UP) && ps->_dir != DOWN)//按上键时蛇方向不能为下
		{
			ps->_dir = UP;
		}
		//下
		else if (KEY_PRESS(VK_DOWN) && ps->_dir != UP)
		{
			ps->_dir = DOWN;
		}
		//左
		else if (KEY_PRESS(VK_LEFT) && ps->_dir != RIGHT)
		{
			ps->_dir = LEFT;
		}
		//右
		else if (KEY_PRESS(VK_RIGHT) && ps->_dir != LEFT)
		{
			ps->_dir = RIGHT;
		}
		//空格(暂停）
		else if (KEY_PRESS(VK_SPACE))
		{
			Pause();
		}
		//Esc(正常退出游戏)
		else if (KEY_PRESS(VK_ESCAPE))
		{
			ps->_status = END_NORMAL;
		}
		//F3(加速)
		else if (KEY_PRESS(VK_F3))
		{
			//休息时间如果大于80  休息时间减少30   一个食物的分数加2
			if (ps->_sleep_time > 80)
			{
				ps->_sleep_time -= 30;
				ps->_food_weight += 2;
			}
		}
		//F4(减速)
		else if (KEY_PRESS(VK_F4))
		{
			//一个食物的分数如果大于2  休息时间增加30  一个食物的分数-2
			if (ps->_food_weight > 2)
			{
				ps->_sleep_time += 30;
				ps->_food_weight -= 2;
			}
		}

		//蛇的移动
		SnakeMove(ps);

		//休眠时间
		Sleep(ps->_sleep_time);

	} while (ps->_status == OK);
}


void GameEnd(pSnake ps)
{
	//判断游戏状态
	SetPos(24, 12);
	switch (ps->_status)
	{
		//正常结束
	case END_NORMAL:
		wprintf(L"您主动结束游戏\n");
		break;
		//撞墙
	case KILL_BY_WALL:
		wprintf(L"您撞到墙上，游戏结束\n");
		break;
		//咬到自身
	case KILL_BY_SELF:
		wprintf(L"您咬到了自己，游戏结束\n");
		break;
	}

	//释放蛇身链表
	pSnakeNode cur = ps->_pSnake;
	while (cur)
	{
		pSnakeNode del = cur;
		cur = cur->next;
		free(del);
	}
}