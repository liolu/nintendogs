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

M2C_UNK func_020ed458(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
void func_020f860c(void);
s32 func_020ff0dc(M2C_UNK, M2C_UNK *);
M2C_UNK func_020ff1b4(M2C_UNK);
s32 func_0210303c(M2C_UNK, M2C_UNK);
s32 func_0210306c(M2C_UNK, M2C_UNK);
M2C_UNK func_021032f0(M2C_UNK, s32);
M2C_UNK func_0210334c(M2C_UNK, s32);
M2C_UNK func_0210350c(M2C_UNK, s32);
M2C_UNK func_02103540(M2C_UNK, s32);
M2C_UNK func_02107ebc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_02108154(void *);
M2C_UNK func_021083fc(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);

void func_02104720(Unk1 *arg0) {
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

    func_020ff1b4(0x2C);
    temp_r4 = func_020ff0dc(0x2C, &data_021462cc);
    temp_r6 = func_020ff0dc(0x2C, &data_021462dc);
    temp_r5 = func_020ff0dc(0x2C, &data_021462ec);
    temp_r7 = func_020ff0dc(0x2C, &data_02146304);
    func_0210350c(2, temp_r4);
    func_02103540(2, temp_r6);
    func_0210334c(2, temp_r5);
    func_021032f0(2, temp_r7);
    ((Obj *) data_02159eb4)->unk_c838 = 3;
    ((Obj *) data_02159eb4)->unk_c83c = 0;
    func_020ed458(0x2C, &data_02146318, &data_0214632c, &data_02146340, &data_02146344);
    arg0->unk_00   = 0;
    arg0->unk_1cac = -1;
    func_020f860c();
    func_02107ebc((u8 *) (u8 *) arg0 + 8, 2, 0, 1, 0, 3, 0, 2, 2, 0xA, 0xA);
    func_02107ebc((u8 *) (u8 *) arg0 + 0x44, 2, 1, 1, 1, 4, 0, 2, 2, 0xA, 0xA);
    func_02107ebc((u8 *) (u8 *) arg0 + 0x80, 2, 2, 1, 2, 5, 0, 2, 2, 0xA, 0xA);
    v0 = (s16) (func_0210306c(2, 0) - 0x100);
    v1 = (s16) (func_0210306c(2, 1) + 0x100);
    v2 = (s16) (func_0210306c(2, 2) - 0x100);
    v3 = (s16) func_0210303c(2, 0);
    v4 = (s16) func_0210303c(2, 1);
    v5 = (s16) func_0210303c(2, 2);
    func_021083fc((u8 *) (u8 *) arg0 + 0xBC, 2, &data_02146294, 0, v0, v3, 0x10);
    func_021083fc((u8 *) (u8 *) arg0 + 0xDC, 2, &data_02146290, 1, v1, v4, 0x10);
    func_021083fc((u8 *) (u8 *) arg0 + 0xFC, 2, &data_0214628c, 2, v2, v5, 0x10);
    func_02108154((u8 *) (u8 *) arg0 + 0xBC);
    func_02108154((u8 *) (u8 *) arg0 + 0xDC);
    func_02108154((u8 *) (u8 *) arg0 + 0xFC);
}
