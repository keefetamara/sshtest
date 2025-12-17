#include<conio.h>

　　#include<string.h>

　　#include<Windows.h>

　　#define SUSHU 101

　　void ab(int *b, int *c){

　　int p = *b;

　　*b = *c;//c =11 b =10 b =11 p= 10

　　*c = p;

　　}

　　#include

　　char LEETER[4][5][5] = {

　　{

　　0, 1, 0, 0, 0,//表示字母L

　　0, 1, 0, 0, 0,

　　0, 1, 0, 0, 0,

　　0, 1, 0, 0, 0,

　　0, 1, 1, 1, 0

　　}, {

　　0, 0, 1, 0, 0,//表示字母O

　　0, 1, 0, 1, 0,

　　0, 1, 0, 1, 0,

　　0, 1, 0, 1, 0,

　　0, 0, 1, 0, 0

　　}, {

　　0, 1, 0, 1, 0,//表示字母V

　　0, 1, 0, 1, 0,

　　0, 1, 0, 1, 0,

　　0, 1, 0, 1, 0,

　　0, 0, 1, 0, 0

　　}, {

　　0, 1, 1, 1, 0,//表示字母E

　　0, 1, 0, 0, 0,

　　0, 1, 1, 1, 0,

　　0, 1, 0, 0, 0,

　　0, 1, 1, 1, 0

　　}

　　};

　　int status = 1; //控制线程函数的运行状态

　　int speed = 500;//控制字符变换的速度

　　HANDLE hout;//控制台标准输出的句柄

　　CONSOLE_SCREEN_BUFFER_INFO csbi;//控制台屏幕缓冲区信息结构体

　　char *symbol[] = { "☆", "★", "●", "◆", "▲", "■", "□" };//字母符号☆mm

　　WORD attrbute[] = {

　　FOREGROUND_RED | FOREGROUND_INTENSITY, //红色

　　FOREGROUND_BLUE | FOREGROUND_INTENSITY,//蓝色

　　FOREGROUND_GREEN | FOREGROUND_INTENSITY//绿色

　　};

　　void drawLetter()

　　{

　　int i, j, c;

　　COORD pos;//光标的坐标

　　DWORD len;//实际填充字符属性的个数

　　for (c = 0; c < sizeof LEETER / sizeof LEETER[0]; ++c)

　　{

　　for (i = 0; i < 5; ++i)

　　{

　　pos.X = c * 5 * 2;

　　pos.Y = i;

　　SetConsoleCursorPosition(hout, pos);

　　for (j = 0; j < 5; ++j)

　　{

　　if (LEETER[c][i][j])

　　{

　　GetConsoleScreenBufferInfo(hout, &csbi);

　　printf("%s", symbol[rand() % (sizeof symbol / sizeof symbol[0])]);

　　FillConsoleOutputAttribute(hout,

　　attrbute[rand() % (sizeof attrbute / sizeof attrbute[0])],

　　2, csbi.dwCursorPosition, &len);

　　}

　　else

　　{

　　printf(" ");//两个空格

　　}

　　}

　　}

　　}

　　}

　　DWORD WINAPI ThreadProc(LPVOID lpParam)//线程处理函数

　　{

　　while (1)

　　{

　　if (status)

　　{

　　drawLetter();//画字符

　　Sleep(speed);

　　}

　　}

　　return 0;

　　}

　　int main()

　　{

　　int ctrl;//控制游戏

　　hout = GetStdHandle(STD_OUTPUT_HANDLE);

　　HANDLE hThread;//线程句柄

　　srand((unsigned)time(0));//初始化随机种子

　　hThread = CreateThread(NULL, 0, ThreadProc, NULL, 0, NULL);

　　CloseHandle(hThread);

　　while (1)

　　{

　　ctrl = _getch();

　　if (ctrl == 'q')

　　break;

　　else if (ctrl == 'w')

　　{

　　if (speed < 500)

　　speed += 50;

　　}

　　else if (ctrl == 's')

　　{

　　if (speed > 50)

　　speed -= 50;

　　}

　　else if (ctrl == 'p')

　　status = 0;

　　else if (ctrl == 'c')

　　status = 1;

　　}

　　return 0;