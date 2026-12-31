/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"
void func_020b42d0(u8 *arg0, u16 *arg1) {
    s32 year;
    s32 month;
    s32 day;
    s32 hour;
    s32 min;

    year  = arg0[5] + 2000;
    month = arg0[4];
    day   = arg0[3];
    hour  = arg0[2];
    min   = arg0[1];

    arg1[0]  = (year / 1000) % 10 + '0';
    arg1[1]  = (year / 100) % 10 + '0';
    arg1[2]  = (year / 10) % 10 + '0';
    arg1[3]  = year % 10 + '0';
    arg1[4]  = '/';
    arg1[5]  = (month / 10) % 10 + '0';
    arg1[6]  = month % 10 + '0';
    arg1[7]  = '/';
    arg1[8]  = (day / 10) % 10 + '0';
    arg1[9]  = day % 10 + '0';
    arg1[10] = ' ';
    arg1[11] = ' ';
    arg1[12] = ' ';
    arg1[13] = (hour / 10) % 10 + '0';
    arg1[14] = hour % 10 + '0';
    arg1[15] = ':';
    arg1[16] = (min / 10) % 10 + '0';
    arg1[17] = min % 10 + '0';
    arg1[18] = 0;
}
