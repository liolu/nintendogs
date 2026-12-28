/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

struct Blk3 {
    u32 a;
    u32 b;
    u32 c;
};

void func_02016e7c(void *, s32);
s32 func_0200a9b0(void *);
s32 func_0203074c(void *);
s32 func_020304ec(void *);
s32 func_020281d8(void *, s32, s32, s32);
void func_ov003_0219b324(void *, s32, s32);
void func_ov003_0218f2e4(void *, s32, s32);

void func_ov003_0217f6a0(void *arg0) {
    u8 *p;
    s32 r4;

    func_02016e7c(arg0, -1);
    p                                      = ((Obj *) data_0215ca54)->unk_1c;
    *(struct Blk3 *) ((u8 *) arg0 + 0x3B4) = *(struct Blk3 *) (p + 0x30);
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    r4 = func_020304ec(arg0);
    if (func_020281d8(arg0, 0, r4, 1) != 0) {
        return;
    }
    if (r4 != 0) {
        func_ov003_0219b324(arg0, r4, 0);
        return;
    }
    func_ov003_0218f2e4(arg0, 0, 0);
}
