/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02014f10(s32, s32, s32, s32 *, s32 *);

void func_ov017_02157488(s32 arg0, s32 arg1) {
    s32 a[6];

    if (arg0 == 0) {
        return;
    }
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    a[3] = 0;
    a[4] = 0x1000;
    a[5] = 0;
    func_02014f10(arg1, arg0 + 0x68, arg0 + 0x5C, &a[0], &a[3]);
}
