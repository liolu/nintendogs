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

M2C_UNK func_02106e40(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
void func_02111ff4(void);
s32 func_02118ac4(M2C_UNK, M2C_UNK *);
M2C_UNK func_02118b9c(M2C_UNK);
s32 func_0211ca24(M2C_UNK, M2C_UNK);
s32 func_0211ca54(M2C_UNK, M2C_UNK);
M2C_UNK func_0211ccd8(M2C_UNK, s32);
M2C_UNK func_0211cd34(M2C_UNK, s32);
M2C_UNK func_0211cef4(M2C_UNK, s32);
M2C_UNK func_0211cf28(M2C_UNK, s32);
M2C_UNK func_021218a4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_02121b3c(void *);
M2C_UNK func_02121de4(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);

void func_0211e108(Unk1 *arg0) {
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

    func_02118b9c(0x2C);
    temp_r4 = func_02118ac4(0x2C, &data_02148f58);
    temp_r6 = func_02118ac4(0x2C, &data_02148f68);
    temp_r5 = func_02118ac4(0x2C, &data_02148f78);
    temp_r7 = func_02118ac4(0x2C, &data_02148f90);
    func_0211cef4(2, temp_r4);
    func_0211cf28(2, temp_r6);
    func_0211cd34(2, temp_r5);
    func_0211ccd8(2, temp_r7);
    ((Obj *) data_02159f08)->unk_c838 = 3;
    ((Obj *) data_02159f08)->unk_c83c = 0;
    func_02106e40(0x2C, &data_02148fa4, &data_02148fb8, &data_02148fcc, &data_02148fd0);
    arg0->unk_00   = 0;
    arg0->unk_1cac = -1;
    func_02111ff4();
    func_021218a4((u8 *) (u8 *) arg0 + 8, 2, 0, 1, 0, 3, 0, 2, 2, 0xA, 0xA);
    func_021218a4((u8 *) (u8 *) arg0 + 0x44, 2, 1, 1, 1, 4, 0, 2, 2, 0xA, 0xA);
    func_021218a4((u8 *) (u8 *) arg0 + 0x80, 2, 2, 1, 2, 5, 0, 2, 2, 0xA, 0xA);
    v0 = (s16) (func_0211ca54(2, 0) - 0x100);
    v1 = (s16) (func_0211ca54(2, 1) + 0x100);
    v2 = (s16) (func_0211ca54(2, 2) - 0x100);
    v3 = (s16) func_0211ca24(2, 0);
    v4 = (s16) func_0211ca24(2, 1);
    v5 = (s16) func_0211ca24(2, 2);
    func_02121de4((u8 *) (u8 *) arg0 + 0xBC, 2, &data_02148f20, 0, v0, v3, 0x10);
    func_02121de4((u8 *) (u8 *) arg0 + 0xDC, 2, &data_02148f1c, 1, v1, v4, 0x10);
    func_02121de4((u8 *) (u8 *) arg0 + 0xFC, 2, &data_02148f18, 2, v2, v5, 0x10);
    func_02121b3c((u8 *) (u8 *) arg0 + 0xBC);
    func_02121b3c((u8 *) (u8 *) arg0 + 0xDC);
    func_02121b3c((u8 *) (u8 *) arg0 + 0xFC);
}
