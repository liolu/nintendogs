/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

s32 func_0200a9b0(void *);
s32 func_020281d8(void *, s32, s32, s32);
s32 func_020304ec(void *);
s32 func_0203074c(void *);
void func_ov003_0218f2e4(void *, s32, s32);
void func_ov003_0219b324(void *, s32, s32);

void func_ov003_0218004c(void *arg0) {
    s32 t;
    void *q;

    q                             = ((Obj *) data_0215ca54)->unk_1c;
    *(T3 *) ((u8 *) arg0 + 0x3B4) = *(T3 *) ((u8 *) q + 0x30);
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
