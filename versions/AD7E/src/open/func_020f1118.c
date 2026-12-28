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

M2C_UNK func_020d924c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
void func_020e4888(void);
s32 func_020eb9b4(M2C_UNK, M2C_UNK *);
M2C_UNK func_020eba8c(M2C_UNK);
s32 func_020efa34(M2C_UNK, M2C_UNK);
s32 func_020efa64(M2C_UNK, M2C_UNK);
M2C_UNK func_020efce8(M2C_UNK, s32);
M2C_UNK func_020efd44(M2C_UNK, s32);
M2C_UNK func_020eff04(M2C_UNK, s32);
M2C_UNK func_020eff38(M2C_UNK, s32);
M2C_UNK func_020f4914(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_020f4bac(void *);
M2C_UNK func_020f4e54(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);

void func_020f1118(Unk1 *arg0) {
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

    func_020eba8c(0x2C);
    temp_r4 = func_020eb9b4(0x2C, &data_02146b60);
    temp_r6 = func_020eb9b4(0x2C, &data_02146b70);
    temp_r5 = func_020eb9b4(0x2C, &data_02146b80);
    temp_r7 = func_020eb9b4(0x2C, &data_02146b98);
    func_020eff04(2, temp_r4);
    func_020eff38(2, temp_r6);
    func_020efd44(2, temp_r5);
    func_020efce8(2, temp_r7);
    ((Obj *) data_0215b8b4)->unk_c838 = 3;
    ((Obj *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(0x2C, &data_02146bac, &data_02146bc0, &data_02146bd4, &data_02146bd8);
    arg0->unk_00   = 0;
    arg0->unk_1cac = -1;
    func_020e4888();
    func_020f4914((u8 *) (u8 *) arg0 + 8, 2, 0, 1, 0, 3, 0, 2, 2, 0xA, 0xA);
    func_020f4914((u8 *) (u8 *) arg0 + 0x44, 2, 1, 1, 1, 4, 0, 2, 2, 0xA, 0xA);
    func_020f4914((u8 *) (u8 *) arg0 + 0x80, 2, 2, 1, 2, 5, 0, 2, 2, 0xA, 0xA);
    v0 = (s16) (func_020efa64(2, 0) - 0x100);
    v1 = (s16) (func_020efa64(2, 1) + 0x100);
    v2 = (s16) (func_020efa64(2, 2) - 0x100);
    v3 = (s16) func_020efa34(2, 0);
    v4 = (s16) func_020efa34(2, 1);
    v5 = (s16) func_020efa34(2, 2);
    func_020f4e54((u8 *) (u8 *) arg0 + 0xBC, 2, &data_02146b28, 0, v0, v3, 0x10);
    func_020f4e54((u8 *) (u8 *) arg0 + 0xDC, 2, &data_02146b24, 1, v1, v4, 0x10);
    func_020f4e54((u8 *) (u8 *) arg0 + 0xFC, 2, &data_02146b20, 2, v2, v5, 0x10);
    func_020f4bac((u8 *) (u8 *) arg0 + 0xBC);
    func_020f4bac((u8 *) (u8 *) arg0 + 0xDC);
    func_020f4bac((u8 *) (u8 *) arg0 + 0xFC);
}
