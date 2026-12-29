#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x17];
    u8 unk_17;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x5c];
    s32 unk_60;
} Obj;
s32 func_02003844(s32 *, M2C_UNK);
M2C_UNK func_020977e8();
void func_020fec08(Obj *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    Unk3 *temp_r2;
    s32 i;

    temp_r0 = arg0->unk_00;
    temp_r1 = 0;
    if (temp_r0 != 0) {
        temp_r1 = ((Unk1 *) temp_r0)->unk_0c;
    }
    arg0->unk_60 = func_02003844((s32 *) arg1, ((Unk2 *) temp_r1)->unk_17 * 0x30);
    for (i = 0; (temp_r1 = 0, (temp_r0 = arg0->unk_00) != 0 && (temp_r1 = ((Unk1 *) temp_r0)->unk_0c),
                i < ((Unk2 *) temp_r1)->unk_17);
         i++) {
        temp_r2 = (Unk3 *) (arg0->unk_60 + i * 0x30);
        func_020977e8((s32 *) (s32) temp_r2);
        temp_r2->unk_24 = 0;
        temp_r2->unk_28 = 0;
        temp_r2->unk_2c = 0;
    }
}
