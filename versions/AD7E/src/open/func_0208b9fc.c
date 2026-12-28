#include "m2c.h"
extern char data_021567e4[];
extern s8 *volatile data_021567fc[];
void func_0208b6d0(void *);
void func_0208b9fc(s32 arg0, s32 arg1) {
    s32 off;

    func_0208b6d0(data_021567e4 + arg0 * 4);
    off                                         = arg1 * 0x18;
    *(s32 *) (data_021567fc[arg0] + off + 0x94) = 1;
    *(s32 *) (data_021567fc[arg0] + off + 0x98) = 1;
}
