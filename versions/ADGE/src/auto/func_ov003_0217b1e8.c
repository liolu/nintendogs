/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

s32 func_0200f8d0(void *);
s32 func_0202cde8(void *, s32, s32, s32);
s32 func_020350fc(void *);
s32 func_0203535c(void *);
void func_ov003_0218a480(void *, s32, s32);
void func_ov003_021964c0(void *, s32, s32);
extern void *data_0215a064;

void func_ov003_0217b1e8(void *arg0) {
    s32 t;
    void *q;

    q                             = ((Obj *) data_0215a064)->unk_1c;
    *(T3 *) ((u8 *) arg0 + 0x3B4) = *(T3 *) ((u8 *) q + 0x30);
    if (func_0200f8d0(arg0) != 0) {
        return;
    }
    if (func_0203535c(arg0) == 0) {
        return;
    }
    t = func_020350fc(arg0);
    if (func_0202cde8(arg0, 0, t, 1) != 0) {
        return;
    }
    if (t != 0) {
        func_ov003_021964c0(arg0, t, 0);
        return;
    }
    func_ov003_0218a480(arg0, 0, 0);
}
