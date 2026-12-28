#include "m2c.h"
extern char data_0215dc8c[];
extern s8 *volatile data_0215dca4[];
void func_020de388(void *);
void func_020de6b4(s32 arg0, s32 arg1) {
    s32 off;

    func_020de388(data_0215dc8c + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_0215dca4[arg0] + off + 0x94) = 1;
    *(s32 *) (data_0215dca4[arg0] + off + 0x98) = 1;
}
