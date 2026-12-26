/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s16 unk_54;
    s16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    M2C_UNK *unk_14;
    s32 unk_18;
    u8 unk_1c[0x8];
    s16 unk_24;
    s16 unk_26;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    u8 unk_60[0xc];
    s16 unk_6c;
    s16 unk_6e;
    s32 unk_70;
    s32 unk_74;
    s32 unk_78;
} Obj;

M2C_UNK func_0200657c(void *);                      /* extern */
M2C_UNK func_02006a20(void *, void *);              /* extern */
s32 _s32_div_f(s32, s16);                        /* extern */
M2C_UNK func_0206810c(void *, void *, void *);      /* extern */
M2C_UNK func_0206823c(void *, void *, void *);      /* extern */
M2C_UNK func_020ca530(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02125368;
extern M2C_UNK func_020c9c4c;

void func_020c9e1c(Obj *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    func_020ca530(arg0, 1);
    arg0->unk_14 = &func_020c9c4c;
    arg0->unk_18      = 0;
    func_0200657c((u8 *) arg0 + 0x1C);
    arg0->unk_24 = 0;
    arg0->unk_26 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2a = 0;
    arg0->unk_2c = 0x100;
    arg0->unk_2e = 0xC0;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
    arg0->unk_38 = 0x5000;
    arg0->unk_3c = 0;
    arg0->unk_40 = 0;
    arg0->unk_44 = 0;
    func_0206823c((u8 *) arg0 + 0x3C, (u8 *) arg0 + 0x30, (u8 *) arg0 + 0x48);
    temp_r0 = (u8 *) arg0 + 0x48;
    func_02006a20(temp_r0, temp_r0);
    arg0->unk_54 = 0;
    arg0->unk_58 = 0x1000;
    arg0->unk_5c = 0;
    func_0206810c((u8 *) arg0 + 0x54, (u8 *) arg0 + 0x48, (u8 *) arg0 + 0x60);
    temp_r0_2 = (u8 *) arg0 + 0x60;
    func_02006a20(temp_r0_2, temp_r0_2);
    arg0->unk_6c = (s16) ((Unk1 *) &data_02125368)->unk_54;
    arg0->unk_6e = (s16) ((Unk1 *) &data_02125368)->unk_56;
    arg0->unk_70 = _s32_div_f(arg0->unk_2c << 0xC, arg0->unk_2e);
    arg0->unk_74 = 0x1000;
    arg0->unk_78 = 0x190000;
}
