/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T12;

s32 func_02028124(void);
void func_02024d40(void *, s32, s32, s32);
s32 func_0200f8e0(void *);
s32 func_0203567c(void *);
s32 func_0203541c(void *);
s32 func_0202d108(void *, s32, s32, s32);
void func_ov003_02198280(void *, s32, s32);
void func_ov003_0218c240(void *, s32, s32);

void func_ov003_0217cad8(u8 *arg0) {
    s32 ret;
    s32 val;
    s32 r5;
    u8 *q;
    s64 pq;

    ret = func_02028124();
    pq  = (s64) ret * 0x102 + 0x800;
    val = (s32) (pq >> 12);
    func_02024d40(arg0, 0x1e, 0x31, -val);
    q                       = ((Obj *) data_021592a8)->unk_1c;
    *(T12 *) (arg0 + 0x3b4) = *(T12 *) (q + 0x30);
    if (func_0200f8e0(arg0) != 0) {
        return;
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    r5 = func_0203541c(arg0);
    if (func_0202d108(arg0, 0, r5, 1) != 0) {
        return;
    }
    if (r5 != 0) {
        func_ov003_02198280(arg0, r5, 0);
    } else {
        func_ov003_0218c240(arg0, 0, 0);
    }
}
