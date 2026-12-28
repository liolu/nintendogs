#include "m2c.h"
extern char data_02153984[];
extern s8 *volatile data_0215399c[];
void func_020babe4(void *);
void func_020baf10(s32 arg0, s32 arg1) {
    s32 off;

    func_020babe4(data_02153984 + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_0215399c[arg0] + off + 0x94) = 1;
    *(s32 *) (data_0215399c[arg0] + off + 0x98) = 1;
}
