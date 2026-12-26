/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u16 unk_20;
    u8 unk_22[0x66];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
    s16 unk_94;
    u8 unk_96[0x2];
    s32 unk_98;
    s32 unk_9c;
    s32 unk_a0;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
    u8 unk_70[0x24];
    void *unk_94;
} Obj;

s32 func_0207837c(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_020ca4b0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_020ca750(void *, s32);                 /* extern */
M2C_UNK func_020ca78c(void *, s32);                 /* extern */
M2C_UNK func_020ca7d8(void *, s16, M2C_UNK *);      /* extern */
M2C_UNK func_020ca9b8(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK func_ov011_0215ad64;
extern M2C_UNK func_ov011_0215ad74;
extern M2C_UNK func_ov011_0215ad84;
extern M2C_UNK func_ov011_0215aecc;

void func_ov011_0215ac2c(Obj *arg0, s32 arg1) {
    s32 temp_r5;
    Unk1 *temp_r4;

    if (arg1 != 0) {
        return;
    }
    temp_r4                         = (Unk1 *) (arg0->unk_94);
    temp_r5                         = arg0->unk_6c;
    temp_r4->unk_20 = (u16) (temp_r4->unk_20 | 4);
    func_020ca78c(temp_r4, 0x5294);
    func_020ca750(temp_r4, 0x4210);
    func_020ca9b8(temp_r4, temp_r5, 1);
    func_020ca4b0(temp_r4, &func_ov011_0215aecc);
    temp_r4->unk_88 =
        func_0207837c(M2C_FIELD(temp_r4->unk_1c, s32 *, 8) + 0x40, &data_ov011_0215b338);
    temp_r4->unk_8c =
        func_0207837c(M2C_FIELD(temp_r4->unk_1c, s32 *, 8) + 0x40, &data_ov011_0215b328);
    temp_r4->unk_90 =
        func_0207837c(M2C_FIELD(temp_r4->unk_1c, s32 *, 8) + 0x40, &data_ov011_0215b348);
    func_020ca7d8(temp_r4, (s16) temp_r4->unk_88, &func_ov011_0215ad84);
    func_020ca7d8(temp_r4, (s16) temp_r4->unk_8c, &func_ov011_0215ad74);
    func_020ca7d8(temp_r4, (s16) temp_r4->unk_90, &func_ov011_0215ad64);
    temp_r4->unk_94 = 0;
    temp_r4->unk_98 = 0x1000;
    temp_r4->unk_9c = 0;
    temp_r4->unk_a0 = 0;
}
