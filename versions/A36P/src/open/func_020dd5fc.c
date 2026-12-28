#include "m2c.h"
extern char data_0215ae8c[];
extern s8 *volatile data_0215aea4[];
void func_020dd2d0(void *);
void func_020dd5fc(s32 arg0, s32 arg1) {
    s32 off;

    func_020dd2d0(data_0215ae8c + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_0215aea4[arg0] + off + 0x94) = 1;
    *(s32 *) (data_0215aea4[arg0] + off + 0x98) = 1;
}
