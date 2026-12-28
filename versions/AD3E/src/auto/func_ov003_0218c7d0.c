/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
} Obj;

s32 func_020325f8(void *);
void func_02039128(void *);
void func_02037130(void *, s32);
s32 func_020350fc(void *);
void func_ov003_0219687c(void *, s32);

void func_ov003_0218c7d0(Obj *arg0) {
    if (func_020325f8(arg0) != 0) {
        func_02039128(arg0);
    }
    func_02037130(arg0, 0x300);
    if (arg0->unk_a0 != 0) {
        return;
    }
    if (arg0->unk_a1 != 0) {
        return;
    }
    func_ov003_0219687c(arg0, func_020350fc(arg0));
}
