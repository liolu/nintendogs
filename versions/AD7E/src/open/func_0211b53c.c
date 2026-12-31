/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u8 second;
    u8 minute;
    u8 hour;
    u8 day;
    u8 month;
    u8 year;
} DateTime;

typedef struct {
    u8 pad_0[0x4];
    u16 language;
} Settings;

extern Settings data_0215b810;

void func_0211b53c(DateTime *time, u16 *text) {
    s32 year   = time->year + 2000;
    s32 month  = time->month;
    s32 day    = time->day;
    s32 hour   = time->hour;
    s32 minute = time->minute;

    if (data_0215b810.language == 1) {
        text[0] = month / 10 % 10 + '0';
        text[1] = month % 10 + '0';
        text[2] = '/';
        text[3] = day / 10 % 10 + '0';
        text[4] = day % 10 + '0';
    } else {
        text[0] = day / 10 % 10 + '0';
        text[1] = day % 10 + '0';
        text[2] = '/';
        text[3] = month / 10 % 10 + '0';
        text[4] = month % 10 + '0';
    }
    text[5]  = '/';
    text[6]  = year / 1000 % 10 + '0';
    text[7]  = year / 100 % 10 + '0';
    text[8]  = year / 10 % 10 + '0';
    text[9]  = year % 10 + '0';
    text[10] = ' ';
    text[11] = ' ';
    text[12] = ' ';
    text[13] = hour / 10 % 10 + '0';
    text[14] = hour % 10 + '0';
    text[15] = ':';
    text[16] = minute / 10 % 10 + '0';
    text[17] = minute % 10 + '0';
    text[18] = 0;
}
