#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0xc77c];
    s32 unk_c838;
    s32 unk_c83c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x2f0];
    s32 unk_2f4;
    s32 unk_2f8;
    s32 unk_2fc;
    s32 unk_300;
} Obj;
M2C_UNK func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02003a48(void);                        /* extern */
void func_020fd244(void);                           /* extern */
void func_02117f34(M2C_UNK);
void func_021090f8(M2C_UNK);
s32 func_020bc458(M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02115910(Obj *arg0) {
    u16 angle;
    s16 sin;
    s32 v;
    s32 a;
    s32 b;

    if (arg0->unk_2f4 != 0) {
        if ((s32) arg0->unk_00 <= 0x19) {
            func_020fc890(2, 8, 1);
            angle         = (u16) ((((u32) (arg0->unk_00 << 16)) >> 1) / 25 + 0xC000);
            sin           = *(s16 *) (((char *) data_0212708c) + ((angle >> 4) * 4));
            v             = (s32) (((u32) ((sin + 0x1000) * 12) << 4) >> 16);
            a             = v << 7;
            b             = v * -200;
            arg0->unk_2f8 = a / 25;
            arg0->unk_2fc = b / 25;
            arg0->unk_00  = arg0->unk_00 + 1;
            return;
        }
        ((Unk1 *) data_0215bd78)->unk_c838 = 1;
        ((Unk1 *) data_0215bd78)->unk_c83c = 1;
        func_020fc890(2, 8, 0);
        arg0->unk_2f4 = 0;
        arg0->unk_300 = 1;
        func_020fd244();
        return;
    }
    if ((s32) arg0->unk_00 < 0x10) {
        arg0->unk_00 = arg0->unk_00 + 1;
        return;
    }
    if (((Unk1 *) data_0215bd78)->unk_bc == 4) {
        func_020fd244();
        return;
    }
    if (func_02003a48() == 0) {
        return;
    }
    func_020fd244();
}
