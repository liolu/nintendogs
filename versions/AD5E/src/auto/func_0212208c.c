/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x483c];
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

M2C_UNK func_021067b4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_02106f84(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_0210bcfc(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_0210c04c(s32, M2C_UNK);                /* extern */
s32 func_02118ac4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0211ccd8(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cd34(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cec0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cef4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cf28(M2C_UNK, s32);                /* extern */
M2C_UNK func_02121b3c(void *);                      /* extern */
M2C_UNK func_02121d60(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_0212208c(Obj *arg0) {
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
    temp_r6       = func_02118ac4(0, &data_02149d88);
    temp_r4       = func_02118ac4(0, &data_02149d98);
    temp_r8       = func_02118ac4(0, &data_02149da8);
    temp_r7       = func_02118ac4(0, &data_02149db8);
    temp_r6_2     = func_02118ac4(0, &data_02149dd0);
    func_0211cef4(0, temp_r6);
    func_0211cf28(0, temp_r4);
    func_0211cec0(0, temp_r8);
    func_0211cd34(0, temp_r7);
    func_0211ccd8(0, temp_r6_2);
    func_02106f84(0, 0, 5);
    func_021067b4((u8 *) arg0 + 8, 0, 5, 0, 2, arg0->unk_30, 0, 0xC);
    arg0->unk_34 = func_0210bcfc(1, temp_r7, temp_r4, 4, ((Unk1 *) data_02159f08)->unk_483c);
    func_0210c04c(arg0->unk_34, 0);
    func_02121d60((u8 *) arg0 + 0x40, 0, &data_02149d60, 0, -0x40, 0, 0x10);
    func_02121d60((u8 *) arg0 + 0x60, 0, &data_02149d58, 4, 0, -0x40, 0x10);
    func_02121b3c((u8 *) arg0 + 0x40);
    func_02121b3c((u8 *) arg0 + 0x60);
}
