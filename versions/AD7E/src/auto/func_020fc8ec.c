/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0xc];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x10];
    s16 unk_a6;
    u8 unk_a8[0x4];
    s32 unk_ac;
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    u8 unk_bc[0x3c];
    s32 unk_f8;
    u8 unk_fc[0x118];
    s32 unk_214;
} Obj;

s32 func_02003928(s32 *, M2C_UNK);
void func_020fbb08(s32);
void func_020fc864(s32);

M2C_UNK func_02092c80(s32, s16);                    /* extern */

void func_020fc8ec(Obj *arg0, s32 arg1, s32 arg2) {
    s16 temp_r1;
    Unk1 *temp_r0;

    func_02092c80((s32) arg0, (s16) arg2);
    arg0->unk_214                                = func_02003928((s32 *) arg1, 0x3C);
    M2C_FIELD((s32) arg0, void (**)(s32), 0x1F4) = func_020fc864;
    M2C_FIELD((s32) arg0, void (**)(s32), 0x1F8) = func_020fbb08;
    temp_r0                                      = (Unk1 *) (arg0->unk_214);
    temp_r0->unk_00                              = 0;
    temp_r0->unk_04                              = 0;
    arg0->unk_b0                                 = 0;
    arg0->unk_b4                                 = 0;
    arg0->unk_b8                                 = 0;
    temp_r0->unk_08                              = 0;
    temp_r0->unk_24                              = 0;
    temp_r0->unk_34                              = 0;
    temp_r1                                      = arg0->unk_94;
    switch (temp_r1) {
        case 0x40:
            arg0->unk_f8    = 0x333;
            arg0->unk_a6    = 1;
            arg0->unk_ac    = 0x5DC;
            temp_r0->unk_0c = 0x600;
            temp_r0->unk_14 = 0x10;
            temp_r0->unk_1c = 0x1D0;
            temp_r0->unk_20 = 0xD0;
            break;
        case 0x41:
            arg0->unk_f8    = 0x333;
            arg0->unk_a6    = 0;
            arg0->unk_ac    = 0x708;
            temp_r0->unk_0c = 0x800;
            temp_r0->unk_14 = 8;
            temp_r0->unk_1c = 0x1D0;
            temp_r0->unk_20 = 0xD0;
            break;
        case 0x42:
            arg0->unk_f8    = 0x333;
            arg0->unk_a6    = 2;
            arg0->unk_ac    = 0x5DC;
            temp_r0->unk_0c = 0x400;
            temp_r0->unk_14 = 0x19;
            temp_r0->unk_1c = 0x1D0;
            temp_r0->unk_20 = 0xD0;
            break;
    }
    temp_r0->unk_10 = (s32) temp_r0->unk_0c;
    temp_r0->unk_18 = (s32) temp_r0->unk_14;
}
