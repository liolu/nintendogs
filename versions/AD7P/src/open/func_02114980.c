#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1cac];
    s32 unk_1cac;
} Unk1;

typedef struct {
    u8 unk_00[0xc83c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fca68(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
void func_021080f0(void);
s32 func_0210f21c(M2C_UNK, M2C_UNK *);
M2C_UNK func_0210f2f4(M2C_UNK);
s32 func_0211329c(M2C_UNK, M2C_UNK);
s32 func_021132cc(M2C_UNK, M2C_UNK);
M2C_UNK func_02113550(M2C_UNK, s32);
M2C_UNK func_021135ac(M2C_UNK, s32);
M2C_UNK func_0211376c(M2C_UNK, s32);
M2C_UNK func_021137a0(M2C_UNK, s32);
M2C_UNK func_0211817c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_02118414(void *);
M2C_UNK func_021186bc(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);

void func_02114980(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s16 v0;
    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s16 v5;

    func_0210f2f4(0x2C);
    temp_r4 = func_0210f21c(0x2C, &data_02149bd4);
    temp_r6 = func_0210f21c(0x2C, &data_02149be4);
    temp_r5 = func_0210f21c(0x2C, &data_02149bf4);
    temp_r7 = func_0210f21c(0x2C, &data_02149c0c);
    func_0211376c(2, temp_r4);
    func_021137a0(2, temp_r6);
    func_021135ac(2, temp_r5);
    func_02113550(2, temp_r7);
    ((Obj *) data_0215bd78)->unk_c838 = 3;
    ((Obj *) data_0215bd78)->unk_c83c = 0;
    func_020fca68(0x2C, &data_02149c20, &data_02149c34, &data_02149c48, &data_02149c4c);
    arg0->unk_00   = 0;
    arg0->unk_1cac = -1;
    func_021080f0();
    func_0211817c((u8 *) (u8 *) arg0 + 8, 2, 0, 1, 0, 3, 0, 2, 2, 0xA, 0xA);
    func_0211817c((u8 *) (u8 *) arg0 + 0x44, 2, 1, 1, 1, 4, 0, 2, 2, 0xA, 0xA);
    func_0211817c((u8 *) (u8 *) arg0 + 0x80, 2, 2, 1, 2, 5, 0, 2, 2, 0xA, 0xA);
    v0 = (s16) (func_021132cc(2, 0) - 0x100);
    v1 = (s16) (func_021132cc(2, 1) + 0x100);
    v2 = (s16) (func_021132cc(2, 2) - 0x100);
    v3 = (s16) func_0211329c(2, 0);
    v4 = (s16) func_0211329c(2, 1);
    v5 = (s16) func_0211329c(2, 2);
    func_021186bc((u8 *) (u8 *) arg0 + 0xBC, 2, &data_02149b9c, 0, v0, v3, 0x10);
    func_021186bc((u8 *) (u8 *) arg0 + 0xDC, 2, &data_02149b98, 1, v1, v4, 0x10);
    func_021186bc((u8 *) (u8 *) arg0 + 0xFC, 2, &data_02149b94, 2, v2, v5, 0x10);
    func_02118414((u8 *) (u8 *) arg0 + 0xBC);
    func_02118414((u8 *) (u8 *) arg0 + 0xDC);
    func_02118414((u8 *) (u8 *) arg0 + 0xFC);
}
