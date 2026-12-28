/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_ov007_0215d914(void);
void func_0206f98c(s32 a, s32 b);
void func_0206fa14(s32 a, s32 b, s32 c);

void func_ov007_0215eaa8(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;

    r = func_ov007_0215d914();
    if (r == 2) {
        if (arg1 == 0) {
            (&data_ov007_02160c08)[arg0] = 0;
            return;
        }
        (&data_ov007_02160c08)[arg0] = 1;
        func_0206fa14(arg1, arg2, arg0);
        return;
    }
    if (r == 3) {
        if (arg1 == 0) {
            data_ov007_02160c08 = 0;
            return;
        }
        data_ov007_02160c08 = 1;
        func_0206f98c(arg1, arg2);
    }
}
