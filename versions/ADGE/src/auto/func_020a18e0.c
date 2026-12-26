/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
    u8 unk_c0[0x110a0];
    s16 unk_11160;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    u8 unk_14[0x1c04];
    s16 unk_1c18;
    s16 unk_1c1a;
} Obj;

s32 func_020d128c();                                /* extern */
M2C_UNK func_020d2c64(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020eae18(M2C_UNK, s16, s16);           /* extern */
extern void *data_02159e70;

void func_020a18e0(Obj *arg0) {
    Unk2 *temp_r4;

    arg0->unk_00    = 0;
    arg0->unk_10 = 0;
    arg0->unk_08    = -0x40;
    temp_r4                      = (Unk2 *) ((u8 *) arg0 + 0x1CF4);
    if (((Unk1 *) data_02159e70)->unk_bc == 0x1D) {
        func_020eae18(0x14, arg0->unk_1c18, arg0->unk_1c1a);
    }
    if (func_020d128c() == 0) {
        func_020d2c64(1, 0x838, 0, 0, 0);
        ((Unk1 *) data_02159e70)->unk_11160 = 0x10;
        return;
    }
    if (temp_r4->unk_04 != 0) {
        return;
    }
    func_020d2c64(8, 0x251C, 0, 0, 1);
    temp_r4->unk_04 = 1;
}
