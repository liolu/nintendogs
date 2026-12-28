/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6d];
    s16 unk_f6;
    u8 unk_f8[0x4];
    u16 unk_fc;
} Obj;

M2C_UNK func_02024360(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_0202936c(void *);                          /* extern */
s32 func_02030654(void *, M2C_UNK);                 /* extern */
s32 func_02034d94(void *);                          /* extern */
M2C_UNK func_0203999c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020399d8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020bcedc(M2C_UNK, s8);                 /* extern */
s32 func_020bd48c();                                /* extern */
M2C_UNK func_020ba964(s8, s16);                     /* extern */
M2C_UNK func_020babe0(M2C_UNK);                     /* extern */

void func_ov003_02176e14(Obj *arg0) {
    s32 var_r0;

    if (func_02030654(arg0, 1) != 0) {
        func_0203999c(arg0, 1, 0);
    }
    if ((u32) arg0->unk_fc > 0x64U) {
        if (func_0202936c(arg0) != 0) {
            func_020babe0(3);
        }
        func_020ba964(arg0->unk_88, arg0->unk_f6);
        func_02024360(arg0, 0x57, 1);
        func_020399d8(arg0, 0xB);
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    if (func_02034d94(arg0) == 0) {
        return;
    }
    {
        Unk1 *q   = (Unk1 *) ((u8 *) func_020bd48c() + 0x88);
        q->unk_6c = 0;
    }
    func_020bcedc(2, arg0->unk_88);
}
