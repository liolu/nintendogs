#include "m2c.h"
extern char data_0215ad6c[];
extern s8 *volatile data_0215ad84[];
void func_020dd5cc(void *);
void func_020dd8f8(s32 arg0, s32 arg1) {
    s32 off;

    func_020dd5cc(data_0215ad6c + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_0215ad84[arg0] + off + 0x94) = 1;
    *(s32 *) (data_0215ad84[arg0] + off + 0x98) = 1;
}
