/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x22];
    u16 unk_34;
    u16 unk_36;
} Unk2;

typedef struct {
    void *unk_00;
    s32 unk_04;
    s32 unk_08;
    u32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x10];
    s16 unk_38;
    u8 unk_3a[0x2];
    s32 unk_3c;
    u8 unk_40[0x4];
    s16 unk_44;
    u8 unk_46[0x2];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

s32 func_020037ec(M2C_UNK, s32, M2C_UNK);           /* extern */
void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02120180();                            /* extern */

void func_ov006_02159930(M2C_UNK arg0, Unk2 *arg1) {
    s32 temp_r0_2;
    s32 var_ip;
    u32 temp_r0_3;
    u32 var_r4;
    Obj *temp_r0;

    temp_r0                                = (Obj *) func_02003844(arg0, 0x5C);
    data_ov006_0215bb60                    = temp_r0;
    temp_r0->unk_28                        = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_00 = arg1;
    ((Unk1 *) data_ov006_0215bb60)->unk_3c = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_14 = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_18 = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_1c = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_20 = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_24 = 0;
    var_ip                                 = (arg1->unk_34 + 0x23) & ~0x1F;
    temp_r0_2                              = (arg1->unk_36 + 0x21) & ~0x1F;
    if (var_ip <= temp_r0_2) {
        var_ip = temp_r0_2;
    }
    ((Unk1 *) data_ov006_0215bb60)->unk_04 = var_ip;
    ((Unk1 *) data_ov006_0215bb60)->unk_08 = func_020037ec(arg0, ((Unk1 *) data_ov006_0215bb60)->unk_04, 0x20);
    var_r4                                 = ((((arg1->unk_36 + 0xE) * arg1->unk_10) + 0x29) & ~0x1F) * 2;
    temp_r0_3                              = ((arg1->unk_34 + 0x55) & ~0x1F) * 2;
    if (var_r4 <= temp_r0_3) {
        var_r4 = temp_r0_3;
    }
    ((Unk1 *) data_ov006_0215bb60)->unk_0c = var_r4;
    ((Unk1 *) data_ov006_0215bb60)->unk_10 = func_020037ec(arg0, (s32) ((Unk1 *) data_ov006_0215bb60)->unk_0c, 0x20);
    ((Unk1 *) data_ov006_0215bb60)->unk_44 = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_48 = 0;
    ((Unk1 *) data_ov006_0215bb60)->unk_38 = 0;
    func_02120180();
}
