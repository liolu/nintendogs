/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6b];
    u16 unk_f4;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_02039cc4(void *);
M2C_UNK func_0203e908(void *, s32);
M2C_UNK func_020bbe14(M2C_UNK, s8);
s32 func_020bc3c4();
s32 func_ov003_02174844(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);

void func_ov003_02172a18(Unk1 *arg0) {
    u16 temp_r0;
    Obj *p;
    s32 zero;

    if (func_ov003_02174844(arg0, 1, 0x51, 0x52, 0x53, 0x54, 0x64) == 0) {
        return;
    }
    if (func_02039cc4(arg0) != 0) {
        p         = (Obj *) ((u8 *) func_020bc3c4() + 0x88);
        zero      = 0;
        p->unk_6c = zero;
        func_020bbe14(2, arg0->unk_88);
    }
    temp_r0 = arg0->unk_f4;
    if (((u32) temp_r0 >= 0x4FU) && ((u32) temp_r0 < 0x63U)) {
        func_0203e908(arg0, 0x438);
        return;
    }
    func_0203e908(arg0, 0xB);
}
