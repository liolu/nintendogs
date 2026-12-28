#include "m2c.h"
extern char data_0215acec[];
extern s8 *volatile data_0215ad04[];
void func_020dd33c(void *);
void func_020dd668(s32 arg0, s32 arg1) {
    s32 off;

    func_020dd33c(data_0215acec + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_0215ad04[arg0] + off + 0x94) = 1;
    *(s32 *) (data_0215ad04[arg0] + off + 0x98) = 1;
}
