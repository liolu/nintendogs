/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x142];
    s32 unk_240;
} Obj;

void func_020250fc(void *, s32, s32, s32);
void func_0202fdec(void *);
s32 func_0203653c(void *);
void func_ov003_0219a1c8(void *);

void func_ov003_02195250(Obj *arg0) {
    func_020250fc(arg0, 5, 0x14, arg0->unk_240);
    if (arg0->unk_fc < 0x64) {
        return;
    }
    if (func_0203653c(arg0) != 0) {
        func_ov003_0219a1c8(arg0);
        return;
    }
    func_0202fdec(arg0);
}
