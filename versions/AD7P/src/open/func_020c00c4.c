#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

extern u8 data_02159b2c[];
extern u8 data_02153468[];
s32 func_020685f8(s32 arg0, M2C_S12 *arg1, M2C_S12 *arg2);
void func_02006aa0(M2C_S12 *arg0, M2C_S12 *arg1, s32 arg2);

#include "m2c.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Unk1;

typedef struct {
    u8 *unk_00;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

void func_020c00c4(s32 arg0, s32 arg1, M2C_S12 *arg2, s32 *arg3, M2C_S12 *arg4) {
    M2C_S12 local;
    s32 temp_a;
    s32 temp_b;
    s32 temp_c;

    local = *(M2C_S12 *) (M2C_FIELD(((Obj *) data_02159b2c)->unk_00, u8 **, 0x1C) + 0x30);
    func_020685f8(arg1, &local, arg4);
    arg4->f1 = 0;
    func_02006aa0(arg4, arg4, 0);
    arg3[0]  = 0;
    arg3[1]  = 0x1000;
    arg3[2]  = 0;
    temp_c   = ((Unk1 *) data_02153468)->unk_64;
    temp_b   = ((Unk1 *) data_02153468)->unk_58;
    temp_a   = ((Unk1 *) data_02153468)->unk_4c;
    arg2->f0 = temp_a;
    arg2->f1 = temp_b;
    arg2->f2 = temp_c;
    arg2->f0 = -arg2->f0;
    arg2->f1 = -arg2->f1;
    arg2->f2 = -arg2->f2;
}
