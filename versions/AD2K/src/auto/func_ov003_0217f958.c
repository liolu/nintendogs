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

s32 func_020231f4(void);
void func_0201fe10(void *, s32, s32, s32);
s32 func_0200a9b0(void *);
s32 func_0203074c(void *);
s32 func_020304ec(void *);
s32 func_020281d8(void *, s32, s32, s32);
void func_ov003_0219b324(void *, s32, s32);
void func_ov003_0218f2e4(void *, s32, s32);

void func_ov003_0217f958(u8 *arg0) {
    s32 ret;
    s32 val;
    s32 r5;
    u8 *q;
    s64 pq;

    ret = func_020231f4();
    pq  = (s64) ret * 0x102 + 0x800;
    val = (s32) (pq >> 12);
    func_0201fe10(arg0, 0x1e, 0x31, -val);
    q                       = ((Obj *) data_0215ca54)->unk_1c;
    *(T12 *) (arg0 + 0x3b4) = *(T12 *) (q + 0x30);
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    r5 = func_020304ec(arg0);
    if (func_020281d8(arg0, 0, r5, 1) != 0) {
        return;
    }
    if (r5 != 0) {
        func_ov003_0219b324(arg0, r5, 0);
    } else {
        func_ov003_0218f2e4(arg0, 0, 0);
    }
}
