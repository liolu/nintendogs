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

M2C_UNK func_020fc084(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020fc8b0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_02101894(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02101be4(s32, M2C_UNK);                /* extern */
s32 func_0210e968(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02112e74(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112ed0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211305c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02113090(M2C_UNK, s32);                /* extern */
M2C_UNK func_021130c4(M2C_UNK, s32);                /* extern */
M2C_UNK func_02117cf0(void *);                      /* extern */
M2C_UNK func_02117f14(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_02118240(Obj *arg0) {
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
    temp_r6       = func_0210e968(0, &data_0214a1e8);
    temp_r4       = func_0210e968(0, &data_0214a1f8);
    temp_r8       = func_0210e968(0, &data_0214a208);
    temp_r7       = func_0210e968(0, &data_0214a218);
    temp_r6_2     = func_0210e968(0, &data_0214a230);
    func_02113090(0, temp_r6);
    func_021130c4(0, temp_r4);
    func_0211305c(0, temp_r8);
    func_02112ed0(0, temp_r7);
    func_02112e74(0, temp_r6_2);
    func_020fc8b0(0, 0, 5);
    func_020fc084((u8 *) arg0 + 8, 0, 5, 0, 2, arg0->unk_30, 0, 0xC);
    arg0->unk_34 = func_02101894(1, temp_r7, temp_r4, 4, ((Unk1 *) data_0215be48)->unk_483c);
    func_02101be4(arg0->unk_34, 0);
    func_02117f14((u8 *) arg0 + 0x40, 0, &data_0214a1c0, 0, -0x40, 0, 0x10);
    func_02117f14((u8 *) arg0 + 0x60, 0, &data_0214a1b8, 4, 0, -0x40, 0x10);
    func_02117cf0((u8 *) arg0 + 0x40);
    func_02117cf0((u8 *) arg0 + 0x60);
}
