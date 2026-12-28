#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1ca8];
    s32 unk_1cac;
} Unk1;

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fc7c8(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
void func_02107e64(void);
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);
M2C_UNK func_0210ea8c(M2C_UNK);
s32 func_02112a90(M2C_UNK, M2C_UNK);
s32 func_02112ac0(M2C_UNK, M2C_UNK);
M2C_UNK func_02112d44(M2C_UNK, s32);
M2C_UNK func_02112da0(M2C_UNK, s32);
M2C_UNK func_02112f60(M2C_UNK, s32);
M2C_UNK func_02112f94(M2C_UNK, s32);
M2C_UNK func_02117970(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_02117c08(void *);
M2C_UNK func_02117eb0(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);

void func_02114174(Unk1 *arg0) {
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

    func_0210ea8c(0x2C);
    temp_r4 = func_0210e9b4(0x2C, &data_021492e4);
    temp_r6 = func_0210e9b4(0x2C, &data_021492f4);
    temp_r5 = func_0210e9b4(0x2C, &data_02149304);
    temp_r7 = func_0210e9b4(0x2C, &data_0214931c);
    func_02112f60(2, temp_r4);
    func_02112f94(2, temp_r6);
    func_02112da0(2, temp_r5);
    func_02112d44(2, temp_r7);
    ((Obj *) data_0215bca8)->unk_c838 = 3;
    ((Obj *) data_0215bca8)->unk_c83c = 0;
    func_020fc7c8(0x2C, &data_02149330, &data_02149344, &data_02149358, &data_0214935c);
    arg0->unk_00   = 0;
    arg0->unk_1cac = -1;
    func_02107e64();
    func_02117970((u8 *) (u8 *) arg0 + 8, 2, 0, 1, 0, 3, 0, 2, 2, 0xA, 0xA);
    func_02117970((u8 *) (u8 *) arg0 + 0x44, 2, 1, 1, 1, 4, 0, 2, 2, 0xA, 0xA);
    func_02117970((u8 *) (u8 *) arg0 + 0x80, 2, 2, 1, 2, 5, 0, 2, 2, 0xA, 0xA);
    v0 = (s16) (func_02112ac0(2, 0) - 0x100);
    v1 = (s16) (func_02112ac0(2, 1) + 0x100);
    v2 = (s16) (func_02112ac0(2, 2) - 0x100);
    v3 = (s16) func_02112a90(2, 0);
    v4 = (s16) func_02112a90(2, 1);
    v5 = (s16) func_02112a90(2, 2);
    func_02117eb0((u8 *) (u8 *) arg0 + 0xBC, 2, &data_021492ac, 0, v0, v3, 0x10);
    func_02117eb0((u8 *) (u8 *) arg0 + 0xDC, 2, &data_021492a8, 1, v1, v4, 0x10);
    func_02117eb0((u8 *) (u8 *) arg0 + 0xFC, 2, &data_021492a4, 2, v2, v5, 0x10);
    func_02117c08((u8 *) (u8 *) arg0 + 0xBC);
    func_02117c08((u8 *) (u8 *) arg0 + 0xDC);
    func_02117c08((u8 *) (u8 *) arg0 + 0xFC);
}
