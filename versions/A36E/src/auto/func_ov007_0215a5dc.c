/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_ov007_0215bf30;
s32 func_ov007_021598b8(void);
void func_0206ebf8(s32 a, s32 b);
void func_0206ec80(s32 a, s32 b, s32 c);

void func_ov007_0215a5dc(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;

    r = func_ov007_021598b8();
    if (r == 2) {
        if (arg1 == 0) {
            (&data_ov007_0215bf30)[arg0] = 0;
            return;
        }
        (&data_ov007_0215bf30)[arg0] = 1;
        func_0206ec80(arg1, arg2, arg0);
        return;
    }
    if (r == 3) {
        if (arg1 == 0) {
            data_ov007_0215bf30 = 0;
            return;
        }
        data_ov007_0215bf30 = 1;
        func_0206ebf8(arg1, arg2);
    }
}
