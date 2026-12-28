/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_021592a8[];
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

s32 func_0200f8e0(void *);
s32 func_0203567c(void *);
s32 func_0203541c(void *);
s32 func_0202d108(void *, s32, s32, s32);
void func_ov003_02198280(void *, s32, s32);
void func_ov003_0218c240(void *, s32, s32);

void func_ov003_0217cedc(void *arg0) {
    s32 t;
    u8 *src;

    src                               = *(u8 **) (*(u8 **) data_021592a8 + 0x1C) + 0x30;
    *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) src;
    if (func_0200f8e0(arg0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    t = func_0203541c(arg0);
    if (func_0202d108(arg0, 0, t, 1) != 0) {
        return;
    }
    if (t != 0) {
        func_ov003_02198280(arg0, t, 0);
        return;
    }
    func_ov003_0218c240(arg0, 0, 0);
}
