/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_0203942c(void);
s32 func_02037450(void *, s32);
void func_02035c98(void *, s32);
s32 func_020289d0(void *, s32, s32);
s32 func_020357c8(void *, s32);
s32 func_02028124(void *);
void func_0202fcc0(void *);

void func_ov003_0217e164(Obj *arg0) {
    s32 r4;

    func_0203942c();
    r4 = func_02037450(arg0, 0x392);
    func_02035c98(arg0, 1);
    if (arg0->unk_fc > 0x28) {
        if (func_020289d0(arg0, 0, 1) != 0) {
            return;
        }
    }
    if (func_020357c8(arg0, 0) != 0) {
        return;
    }
    if (r4 < (func_02028124(arg0) << 6)) {
        func_0202fcc0(arg0);
        return;
    }
    if (arg0->unk_fc <= 0x190) {
        return;
    }
    func_0202fcc0(arg0);
}
