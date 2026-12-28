/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
} Obj;

s32 func_0202d9e8(void *);
void func_02034518(void *);
void func_02032520(void *, s32);
s32 func_020304ec(void *);
void func_ov003_0219b6e0(void *, s32);

void func_ov003_02191634(Obj *arg0) {
    if (func_0202d9e8(arg0) != 0) {
        func_02034518(arg0);
    }
    func_02032520(arg0, 0x300);
    if (arg0->unk_a0 != 0) {
        return;
    }
    if (arg0->unk_a1 != 0) {
        return;
    }
    func_ov003_0219b6e0(arg0, func_020304ec(arg0));
}
