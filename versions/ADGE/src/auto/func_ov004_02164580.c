/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a0];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

s32 func_0203535c(void *);                          /* extern */
M2C_UNK func_0203e5e8(void *, s32);                 /* extern */
M2C_UNK func_021058ac(s32);                         /* extern */
s32 func_02106ef0();                                /* extern */
M2C_UNK func_ov004_02168094(void *);                /* extern */

void func_ov004_02164580(Obj *arg0) {
    arg0->unk_484 = 0;
    arg0->unk_2a0 = (s32) (arg0->unk_2a0 - arg0->unk_484);
    arg0->unk_3f0 = (s32) (arg0->unk_3f0 - arg0->unk_484);
    arg0->unk_3fc = (s32) (arg0->unk_3fc - arg0->unk_484);
    arg0->unk_488 = (s32) (arg0->unk_488 + 1);
    if (func_02106ef0() != 0) {
        func_021058ac(arg0->unk_484);
    }
    func_ov004_02168094(arg0);
    if (func_0203535c(arg0) == 0) {
        return;
    }
    func_0203e5e8(arg0, 0x485);
}
