/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xee];
    s16 unk_ee;
    u8 unk_f0[0x2e];
    u16 unk_11e;
} Obj;

extern s32 data_0214da80;
void func_0203e5ac(void *arg0, s32 arg1, s32 arg2);
void func_0206823c(void *a, void *b, void *c);
void func_02114658(s32 a, void *b, void *c);
void func_ov003_02188bb0(void *arg0, s32 a, s32 b, void *c, s32 d, s32 e);

void func_ov003_02187c38(Obj *arg0) {
    u8 sp8[16];

    func_02114658(data_0214da80, sp8, (u8 *) (u8 *) arg0 + 0x2C4);
    func_0206823c(sp8, (u8 *) (u8 *) arg0 + 0x2C4, sp8);
    func_ov003_02188bb0(arg0, 6, 0x2F, (u8 *) (u8 *) arg0 + 0x348, 0x14D2, 2);
    if (arg0->unk_11e > 0x28) {
        func_0203e5ac(arg0, 0, 0x75);
        return;
    }
    if (arg0->unk_ee != 0x104) {
        return;
    }
    func_0203e5ac(arg0, 0, 0x73);
}
