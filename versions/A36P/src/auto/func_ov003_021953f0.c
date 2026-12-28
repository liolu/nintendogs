/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x142];
    s32 unk_240;
} Obj;

void func_0202508c(void *, s32, s32, s32);
void func_0202fd7c(void *);
s32 func_020364cc(void *);
void func_ov003_0219a368(void *);

void func_ov003_021953f0(Obj *arg0) {
    func_0202508c(arg0, 5, 0x14, arg0->unk_240);
    if (arg0->unk_fc < 0x64) {
        return;
    }
    if (func_020364cc(arg0) != 0) {
        func_ov003_0219a368(arg0);
        return;
    }
    func_0202fd7c(arg0);
}
