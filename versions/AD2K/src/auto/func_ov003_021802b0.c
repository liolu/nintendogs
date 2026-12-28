/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_0215ca54[];
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

s32 func_0200a9b0(void *);
s32 func_0203074c(void *);
s32 func_020304ec(void *);
s32 func_020281d8(void *, s32, s32, s32);
void func_ov003_0219b324(void *, s32, s32);
void func_ov003_0218f2e4(void *, s32, s32);

void func_ov003_021802b0(void *arg0) {
    s32 t;
    u8 *src;

    src                               = *(u8 **) (*(u8 **) data_0215ca54 + 0x1C) + 0x30;
    *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) src;
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    t = func_020304ec(arg0);
    if (func_020281d8(arg0, 0, t, 1) != 0) {
        return;
    }
    if (t != 0) {
        func_ov003_0219b324(arg0, t, 0);
        return;
    }
    func_ov003_0218f2e4(arg0, 0, 0);
}
