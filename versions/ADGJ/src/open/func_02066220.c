#include "m2c.h"
extern char data_0214a700[];
extern s8 *volatile data_0214a718[];
void func_02065ef4(void *);
void func_02066220(s32 arg0, s32 arg1) {
    s32 off;

    func_02065ef4(data_0214a700 + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_0214a718[arg0] + off + 0x94) = 1;
    *(s32 *) (data_0214a718[arg0] + off + 0x98) = 1;
}
