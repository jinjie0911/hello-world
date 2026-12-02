#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>

#include "common.h"
#include "demo.h"

/* ↓ traffic light */
#define RAD_LIGHT_COUNTER 30
#define LIGHT_FLICKER_OFF 0
#define LIGHT_FLICKER_ON 1

#if 0
U1 u1g_Road_Map_tbl[9][9] = 
{
   /* 1  2  3  4  5  6  7  8  9*/
/*1*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*2*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*3*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*4*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*5*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*6*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*7*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*8*/{0, 0, 0, 0, 0, 0, 0, 0, 0},
/*9*/{0, 0, 0, 0, 0, 0, 0, 0, 0}
};
#endif

U1 u1g_Road_Map_tbl[6][6] = 
{
   /* 1  2  3  4  5  6*/
/*1*/{0, 1, 0, 0, 1, 0},
/*2*/{1, 1, 0, 0, 1, 1},
/*3*/{0, 0, 0, 0, 0, 0},
/*4*/{0, 0, 0, 0, 0, 0},
/*5*/{1, 1, 0, 0, 1, 1},
/*6*/{0, 1, 0, 0, 1, 0}
};

typedef enum Enum_Light_status
{
    Light_RAD = 0,
    Light_YELLOW,
    Light_GREEN,
}Light_status;

typedef enum Enum_road_type
{
    Road_type_T = 0,
    Road_type_Crossroads,
    Road_type_Five,
}Road_type;



U1 u1g_Light_flicker_flag;
U1 u1g_time_counter;

void vdg_init(void)
{
    u1g_Light_flicker_flag = LIGHT_FLICKER_OFF;
    u1g_time_counter = RAD_LIGHT_COUNTER;
}

void vdg_Traffic_On_time(void)
{
    u1g_time_counter--;
    if ( u1g_time_counter <= 4 )
    {
        u1g_Light_flicker_flag = LIGHT_FLICKER_ON;
    }
}

void vdg_get_other_status(Light_status u1_light_status)
{
    if( u1_light_status == Light_RAD)
    {
        /**/
    }
    else
    {
        /**/
    }

    return;
}

void vdg_Road_View_pritf(void)
{
    U1 i;
    U1 j;
    for (i=0;i<6;i++)
    {
        for (j=0;j<6;j++)
        {
            if( u1g_Road_Map_tbl[i][j] == 1)
            {
                printf("*");
            }
            else if (u1g_Road_Map_tbl[i][j] == 0)
            {
                printf(" ");
            }
            else
            {
                //
            }
        }
        printf("\n");
    }
    return;
}



void vdg_traffic_light_main(void)
{
    return;
}