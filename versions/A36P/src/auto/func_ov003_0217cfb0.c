/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

typedef struct {
    s32 a, b, c;
} T3;

s32 func_0200f8e0(void *);
s32 func_0202d108(void *, s32, s32, s32);
s32 func_0203541c(void *);
s32 func_0203567c(void *);
void func_ov003_0218c3e0(void *, s32, s32);
void func_ov003_02198420(void *, s32, s32);

void func_ov003_0217cfb0(void *arg0) {
    void *q;
    s32 r;

    q                             = ((Obj *) data_02159444)->unk_1c;
    *(T3 *) ((u8 *) arg0 + 0x3B4) = *(T3 *) ((u8 *) q + 0x30);
    if (func_0200f8e0(arg0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    r = func_0203541c(arg0);
    if (func_0202d108(arg0, 0, r, 1) != 0) {
        return;
    }
    if (r != 0) {
        func_ov003_02198420(arg0, r, 0);
        return;
    }
    func_ov003_0218c3e0(arg0, 0, 0);
}
