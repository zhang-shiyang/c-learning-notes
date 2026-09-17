#define _crt_secure_no_warnings
#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <time.h>

//游戏窗口
#define framex 6   //游戏窗口左上角的x轴坐标
#define framey 6   //游戏窗口左上角的y轴坐标
#define frame_height  20 //游戏窗口的高度
#define frame_width   20 //游戏窗口的宽度

//定义全局变量
int i, j, p, q, temp;
int a[2];     //用于记住蛇尾坐标，其中a[0]、a[1]分别表示横、竖坐标

//声明蛇的结构体
struct snake
{
    int x[100];    //蛇的横坐标，其中x[0]表示蛇尾的横坐标，x[n-1]表示蛇头的横坐标
    int y[100];    //蛇的竖坐标，其中y[0]表示蛇尾的竖坐标，y[n-1]表示蛇头的竖坐标
    int count;    //蛇吃食物的个数
    int length;    //蛇的长度
    int speed;    //蛇的速度
};

//声明食物的结构体
struct food
{
    int x;     //食物的横坐标
    int y;     //食物的竖坐标
};


/******光标移到指定位置**************************************************************/
void gotoxy(handle hout, int x, int y)
{
    coord pos;
    pos.x = x;  //横坐标
    pos.y = y;  //纵坐标
    setconsolecursorposition(hout, pos);
}

/******游戏开始菜单******************************************************************/
void menu()
{
    handle hout = getstdhandle(std_output_handle);
    void help();
    void about();
    void over_game();
    void start_game();
    int n;
    gotoxy(hout, 35, 10);
    printf("开始游戏 [1]");
    gotoxy(hout, 35, 13);
    printf("帮助 [2]");
    gotoxy(hout, 35, 16);
    printf("关于 [3]");
    gotoxy(hout, 35, 19);
    printf("退出游戏 [4]");
    gotoxy(hout, 35, 22);
    printf("选择：");
    scanf_s("%d", &n);
    switch (n) {
    case 1:
        system("cls");
        start_game();
        over_game();
        break;
    case 2:
        system("cls");
        help();
        break;
    case 3:
        system("cls");
        about();
        break;
    case 4:
        system("cls");
        exit(0);
        break;

    default:
        printf("※※您的输入有误，请重新输入※※");
        system("pause >nul");
        over_game();
        menu();
        break;
    }
}
/******帮助菜单******************************************************************/
void help()
{
    handle hout = getstdhandle(std_output_handle);
    int m;
    gotoxy(hout, 35, 10);
    printf("↑   up");
    gotoxy(hout, 35, 13);
    printf("↓   down选择：");
    gotoxy(hout, 35, 16);
    printf("←   left");
    gotoxy(hout, 35, 19);
    printf("→   right");
    gotoxy(hout, 35, 22);
    printf("空格 暂停");
    gotoxy(hout, 35, 25);
    printf("return   [1]+enter");
    gotoxy(hout, 35, 28);
    printf("选择：");
    scanf_s("%d", &m);
    switch (m)
    {
    case 1:
        system("cls");
        menu();
        break;
    }
}
/******关于******************************************************************/
void about()
{
    handle hout = getstdhandle(std_output_handle);
    int a;
    gotoxy(hout, 35, 10);
    printf("hello world");
    gotoxy(hout, 35, 13);
    printf("this is a eating snake");
    gotoxy(hout, 35, 16);
    printf("notice:");
    gotoxy(hout, 35, 19);
    printf("designd by us");
    gotoxy(hout, 35, 22);
    printf("hello world");
    gotoxy(hout, 35, 25);
    printf("return   [1]+enter");
    gotoxy(hout, 35, 28);
    printf("选择：");
    scanf_s("%d", &a);
    switch (a)
    {
    case 1:
        system("cls");
        menu();
        break;
    }
}

/******制作游戏窗口******************************************************************/
void make_frame()
{
    handle hout = getstdhandle(std_output_handle);  //定义显示器句柄变量
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 13);  //打印选择菜单
    printf("esc 退出游戏");
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 15);
    printf("长按方向键：加速");


    gotoxy(hout, framex, framey);       //打印框角
    printf("╔");
    gotoxy(hout, framex + 2 * frame_width - 2, framey);
    printf("╗");
    gotoxy(hout, framex, framey + frame_height);
    printf("╚");
    gotoxy(hout, framex + 2 * frame_width - 2, framey + frame_height);
    printf("╝");
    gotoxy(hout, framex + 2 * frame_width - 26, framey + frame_height - 13);
    printf("□");
    gotoxy(hout, framex + 2 * frame_width - 18, framey + frame_height - 3);
    printf("□");
    gotoxy(hout, framex + 2 * frame_width - 12, framey + frame_height - 8);
    printf("□");
    for (i = 2; i < 2 * frame_width - 2; i += 2)
    {
        gotoxy(hout, framex + i, framey);
        printf("═");         //打印上横框
    }
    for (i = 2; i < 2 * frame_width - 2; i += 2)
    {
        gotoxy(hout, framex + i, framey + frame_height);
        printf("═");         //打印下横框
    }
    for (i = 1; i < frame_height; i++)
    {
        gotoxy(hout, framex, framey + i);
        printf("║");         //打印左竖框
    }
    for (i = 1; i < frame_height; i++)
    {
        gotoxy(hout, framex + 2 * frame_width - 2, framey + i);
        printf("║");         //打印右竖框
    }

    gotoxy(hout, framex + frame_width - 5, framey - 2);   //打印游戏名称 

    printf("贪吃蛇游戏");
}
/******菜单信息***************************************************************/
void print_information(handle hout, struct snake* snake, struct food* food)
{
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 1);
    printf("level : %d", snake->count / 5 + 1);    //打印游戏等级
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 3);
    printf("score : %d", 10 * snake->count);    //打印游戏得分
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 5);
    printf("eat food : %d", snake->count);    //打印产生食物个数 
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 7);
    printf("speed : %dms", snake->speed);    //打印游戏速度
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 9);
    printf("foodx : %d", food->x);      //打印食物的横坐标
    gotoxy(hout, framex + 2 * frame_width + 8, framey + 11);
    printf("foody : %d", food->y);      //打印食物的竖坐标
    p = snake->count / 5 + 1;
    q = 10 * snake->count;
}

/******初始化蛇**********************************************************************/
void init_snake(struct snake* snake)
{
    snake->x[0] = framex + 2;     //初始化蛇的横坐标
    snake->y[0] = framey + frame_height / 2;  //初始化蛇的竖坐标
    snake->speed = 300;      //初始化蛇的速度为300ms
    snake->length = 3;      //初始化蛇的长度为3节
    snake->count = 0;       //初始化蛇吃的个数为0
    for (i = 1; i < snake->length; i++)
    {/* 依次得到蛇身、蛇头的坐标 */
        snake->x[i] = snake->x[i - 1] + 2;
        snake->y[i] = snake->y[i - 1];
    }
}

/******移动蛇*************************************************************************/
void move_snake(handle hout, struct snake* snake)
{
    gotoxy(hout, snake->x[0], snake->y[0]);
    printf("  ");       /* 清除蛇尾*/
    for (i = 1; i < snake->length; i++)
    {/* 后一节的坐标依次取代前一节的坐标 */
        snake->x[i - 1] = snake->x[i];
        snake->y[i - 1] = snake->y[i];
    }
}

/******打印蛇*************************************************************************/
void print_snake(handle hout, struct snake* snake)
{
    for (i = 0; i < snake->length; i++)
    {
        gotoxy(hout, snake->x[i], snake->y[i]);
        if (i == 0)
        {
            printf("○");       //打印蛇尾
        }
        else if (i == snake->length - 1)
        {
            printf("¤");       //打印蛇头
        }
        else
        {
            printf("⊙");       //打印蛇身
        }
    }
}

/******产生食物*************************************************************************/
void get_food(handle hout, struct snake* snake, struct food* food)
{
    srand((unsigned)time(null));       //初始化随机数
    while (1)
    {/* 产生食物的条件：1.在游戏窗口内 2.不在蛇的身上 */
        food->x = rand() % (frame_width - 1);
        food->y = rand() % frame_height;
        if (food->x == 0 || food->y == 0)
        {
            continue;
        }
        food->x = 2 * food->x + framex;      //得到食物的横坐标
        food->y += framey;         //得到食物的竖坐标
        for (i = 0; i < snake->length; i++)
        {/* 判断食物是否在蛇的身上，如果在蛇身上，则重新产生；否则，打印蛇身 */
            if (food->x == snake->x[i] && food->y == snake->y[i])
            {
                break;
            }
        }
        if (i == snake->length)
        {
            gotoxy(hout, food->x, food->y);
            if (temp % 2 == 0)
            {
                printf("●");
            }
            else
            {
                printf("☆");
            }
            temp++;
            break;
        }
    }
}

/******吃食物***************************************************************************/
void eat_food(handle hout, struct snake* snake, struct food* food)
{
    if (snake->x[snake->length - 1] == food->x && snake->y[snake->length - 1] == food->y)
    {/* 如果蛇头位置与食物位置相同，吃食物 */
        snake->length++;      //吃一个食物，蛇身增长一节
        for (i = snake->length - 1; i >= 1; i--)
        {/* 蛇后节坐标依次赋值给蛇前一节的坐标，依次得到蛇身及蛇头的坐标 */
            snake->x[i] = snake->x[i - 1];
            snake->y[i] = snake->y[i - 1];
        }
        snake->x[0] = a[0];      //得到蛇尾移动前的横坐标
        snake->y[0] = a[1];      //得到蛇尾移动前的竖坐标  
        get_food(hout, snake, food);    //重新产生食物
        snake->count++;       //食物的个数增1
        if (snake->count % 5 == 0)
        {/* 当蛇吃up_level个食物时，速度加快up_speed毫秒并且升一级 */
            snake->speed -= 50;
        }
    }
}

/******穿墙**********************************************************************************/
void through_wall(handle hout, struct snake* snake, char ch)
{
    if (ch == 72 && snake->y[snake->length - 1] == framey)
    {
        snake->y[snake->length - 1] = framey + frame_height - 1; //如果蛇在上框且向上移动，穿墙
    }
    if (ch == 80 && snake->y[snake->length - 1] == framey + frame_height)
    {
        snake->y[snake->length - 1] = framey + 1;    //如果蛇在下框且向下移动，穿墙
    }
    if (ch == 75 && snake->x[snake->length - 1] == framex)
    {
        snake->x[snake->length - 1] = framex + 2 * frame_width - 4; //如果蛇在左框且向左移动，穿墙
    }
    if (ch == 77 && snake->x[snake->length - 1] == framex + 2 * frame_width - 2)
    {
        snake->x[snake->length - 1] = framex + 2;    //如果蛇在右框且向右移动，穿墙
    }
}

/******判断蛇是否死**************************************************************************/
int if_die(struct snake* snake)
{/* 当蛇头碰到自身时，蛇死 ，返回值为0 */
    for (i = 0; i < snake->length - 1; i++)
    {
        if (snake->x[snake->length - 1] == snake->x[i] && snake->y[snake->length - 1] == snake->y[i])
        {
            return 0;
        }
        if (snake->x[snake->length - 1] == framex + 2 * frame_width - 26 && snake->y[snake->length - 1] == framey + frame_height - 13)
        {
            return 0;
        }
        if (snake->x[snake->length - 1] == framex + 2 * frame_width - 18 && snake->y[snake->length - 1] == framey + frame_height - 3)
        {
            return 0;
        }
        if (snake->x[snake->length - 1] == framex + 2 * frame_width - 12 && snake->y[snake->length - 1] == framey + frame_height - 8)
        {
            return 0;
        }

    }
    return 1;
}

/******开始游戏*******************************************************************************/
void start_game()
{
    unsigned char ch = 77;        //定义用于接收键盘输入的字符变量
    handle hout = getstdhandle(std_output_handle); //定义显示器句柄变量
    struct snake s, * snake = &s;      //定义蛇的结构体指针并指向蛇的结构体
    struct food f, * food = &f;       //定义食物的结构体指针并指向食物的结构体

    make_frame();         //制作游戏窗口 
    init_snake(snake);        //初始化蛇
    get_food(hout, snake, food);      //随机产生食物
    while (1)
    {
        print_information(hout, snake, food);   //打印菜单信息
        a[0] = snake->x[0];       //记住蛇尾的横坐标
        a[1] = snake->y[0];       //记住蛇尾的竖坐标
        j = 0;
        if (_kbhit())
        {/* 判断是否按下键盘，如果按下，ch接收键盘输入 */
            ch = _getch();
            if (_kbhit())
            {/* 如果长按键盘，则加速 */
                sleep(20);
                j = 1;
            }
        }
        switch (ch)
        {
        case 72:
        {/* 向上移动 */
            move_snake(hout, snake);   //移动蛇
            snake->y[snake->length - 1] -= 1; //蛇头的竖坐标向上移，即减1
            break;
        }
        case 80:
        {/* 向下移动 */
            move_snake(hout, snake);   //移动蛇
            snake->y[snake->length - 1] += 1; //蛇头的竖坐标向下移，即加1
            break;
        }
        case 75:
        {/* 向左移动 */
            move_snake(hout, snake);   //移动蛇
            snake->x[snake->length - 1] -= 2; //蛇头的横坐标向左移，即减2
            break;
        }
        case 77:
        {/* 向右移动 */
            move_snake(hout, snake);   //移动蛇
            snake->x[snake->length - 1] += 2; //蛇头的横坐标向右移，即加2
            break;
        }
        }
        through_wall(hout, snake, ch);    //穿墙   
        eat_food(hout, snake, food);     //吃食物
        print_snake(hout, snake);     //打印蛇
        if (if_die(snake) == 0)
        {/* 游戏结束条件：1.蛇碰到自身 2.按esc键 3.速度为50ms */
            gotoxy(hout, framex + frame_width - 2, framey + frame_height / 2 - 1);
            printf("game over");
            sleep(2000);
            break;
        }
        if (j == 0)
        {
            sleep(snake->speed);      //延迟时间
        }
        else
        {
            sleep(10);
        }
    }
}

void choose()
{
    handle hout = getstdhandle(std_output_handle);
    void over_game();
    void start_game();
    int n;
    gotoxy(hout, 10, 20);
    printf("continue [1]");
    gotoxy(hout, 30, 20);
    printf("exit [2]");
    gotoxy(hout, 55, 20);
    printf("选择：");
    scanf_s("%d", &n);
    switch (n) {
    case 1:
        system("cls");
        start_game();
        over_game();
        break;
    case 2:
        exit(0);
        break;

    default:
        printf("※※您的输入有误，请重新输入※※");
        system("pause >nul");
        over_game();
        choose();
        break;
    }
}
/******结束菜单*******************************************************************/
void over_game() {
    handle hout = getstdhandle(std_output_handle);
    system("cls");
    printf("\n\n\n\n\n\n\n\n\t\t\t\t游戏结束\n\n\n");
    gotoxy(hout, 15, 15);
    printf("level : %d", p);
    gotoxy(hout, 35, 15);
    printf("score : %d", q);
    choose();
    system("pause");
}
void main()
{
    menu();

    start_game();   //开始游戏

    over_game();   //结束游戏
}
