/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4840];
    s32 unk_483c;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x28];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    u8 unk_40[0x110];
    s32 unk_150;
} Obj;

M2C_UNK func_020fc380(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020fcbac(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02101b5c(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02101eac(s32, M2C_UNK);                /* extern */
s32 func_0210f21c(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02113550(M2C_UNK, s32);                /* extern */
M2C_UNK func_021135ac(M2C_UNK, s32);                /* extern */
M2C_UNK func_02113738(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211376c(M2C_UNK, s32);                /* extern */
M2C_UNK func_021137a0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02118414(void *);                      /* extern */
M2C_UNK func_02118638(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_02118964(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;

    arg0->unk_04  = 0;
    arg0->unk_00  = 0;
    arg0->unk_30  = 0x63;
    arg0->unk_38  = 0;
    arg0->unk_3c  = 0;
    arg0->unk_150 = 0;
    temp_r6       = func_0210f21c(0, &data_0214aa04);
    temp_r4       = func_0210f21c(0, &data_0214aa14);
    temp_r8       = func_0210f21c(0, &data_0214aa24);
    temp_r7       = func_0210f21c(0, &data_0214aa34);
    temp_r6_2     = func_0210f21c(0, &data_0214aa4c);
    func_0211376c(0, temp_r6);
    func_021137a0(0, temp_r4);
    func_02113738(0, temp_r8);
    func_021135ac(0, temp_r7);
    func_02113550(0, temp_r6_2);
    func_020fcbac(0, 0, 5);
    func_020fc380((u8 *) arg0 + 8, 0, 5, 0, 2, arg0->unk_30, 0, 0xC);
    arg0->unk_34 = func_02101b5c(1, temp_r7, temp_r4, 4, ((Unk1 *) data_0215bd78)->unk_483c);
    func_02101eac(arg0->unk_34, 0);
    func_02118638((u8 *) arg0 + 0x40, 0, &data_0214a9dc, 0, -0x40, 0, 0x10);
    func_02118638((u8 *) arg0 + 0x60, 0, &data_0214a9d4, 4, 0, -0x40, 0x10);
    func_02118414((u8 *) arg0 + 0x40);
    func_02118414((u8 *) arg0 + 0x60);
}
