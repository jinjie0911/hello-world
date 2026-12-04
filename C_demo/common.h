#ifndef COMMON_H
#define COMMON_H


/* 标准颜色代码（30-37 / 40-47）*/
/*设置前景色（字体颜色）*/
#define BLACK     "\033[30m"   //0:black
#define RED     "\033[31m"   //1:rad
#define GREEN   "\033[32m"   //2:green
#define YELLOW  "\033[33m"   //3:yellow
#define YELLOW  "\033[34m"   //4:blue
#define YELLOW  "\033[35m"   //5:Purple
#define YELLOW  "\033[36m"   //6:cyan
#define YELLOW  "\033[37m"   //7:White
#define RESET   "\033[0m"    // reset color

/*设置背景色（底色）*/
#define BLACK     "\033[40m"   //0:black
#define RED     "\033[41m"   //1:rad
#define GREEN   "\033[42m"   //2:green
#define YELLOW  "\033[43m"   //3:yellow
#define YELLOW  "\033[44m"   //4:blue
#define YELLOW  "\033[45m"   //5:Purple
#define YELLOW  "\033[46m"   //6:cyan
#define YELLOW  "\033[47m"   //7:White
//#define RESET   "\033[0m"    // reset color
//eg:
// 组合使用：白字红底（37为白色字体，41为红色背景）
//  printf("\033[37;41m这是白字红底\033[0m\n");
/*高亮/亮色代码（90-97 / 100-107）*/
//如果你需要更鲜艳的颜色，可以使用高亮代码。它们通常是在标准色的基础上增加 60（例如 31 + 60 = 91）：

#define LINE_BREAK    "\n"


typedef unsigned char U1;
typedef unsigned short U2;
typedef unsigned long U4;
typedef unsigned long long U8;

typedef unsigned int U4_I;

typedef signed char S1;
typedef signed short S2;
typedef signed long S4;
typedef signed long long S8;


#endif