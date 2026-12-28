/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xee];
    s16 unk_ee;
    u8 unk_f0[0x2e];
    u16 unk_11e;
} Obj;

void func_020ac1f0(s32, void *, void *);
void func_02063658(void *, void *, void *);
void func_ov003_0218da14(void *, s32, s32, void *, s32, s32);
void func_0203999c(void *, s32, s32);

void func_ov003_0218c910(Obj *arg0) {
    s32 sp8[4];

    func_020ac1f0(data_02151e80, sp8, (u8 *) (u8 *) arg0 + 0x2C4);
    func_02063658(sp8, (u8 *) (u8 *) arg0 + 0x2C4, sp8);
    func_ov003_0218da14(arg0, 8, 0x7F, (u8 *) (u8 *) arg0 + 0x348, 0x14D2, 2);
    if (arg0->unk_11e > 0x1E) {
        func_0203999c(arg0, 0, 0x190);
        return;
    }
    if (arg0->unk_ee != 0x106) {
        return;
    }
    func_0203999c(arg0, 0, 0x18E);
}
