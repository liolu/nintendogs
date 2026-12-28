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

M2C_UNK func_020fc0e0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020fc90c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_021018dc(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02101c2c(s32, M2C_UNK);                /* extern */
s32 func_0210e9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02112d44(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112da0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f2c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f60(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112f94(M2C_UNK, s32);                /* extern */
M2C_UNK func_02117c08(void *);                      /* extern */
M2C_UNK func_02117e2c(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_02118158(Obj *arg0) {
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
    temp_r6       = func_0210e9b4(0, &data_0214a114);
    temp_r4       = func_0210e9b4(0, &data_0214a124);
    temp_r8       = func_0210e9b4(0, &data_0214a134);
    temp_r7       = func_0210e9b4(0, &data_0214a144);
    temp_r6_2     = func_0210e9b4(0, &data_0214a15c);
    func_02112f60(0, temp_r6);
    func_02112f94(0, temp_r4);
    func_02112f2c(0, temp_r8);
    func_02112da0(0, temp_r7);
    func_02112d44(0, temp_r6_2);
    func_020fc90c(0, 0, 5);
    func_020fc0e0((u8 *) arg0 + 8, 0, 5, 0, 2, arg0->unk_30, 0, 0xC);
    arg0->unk_34 = func_021018dc(1, temp_r7, temp_r4, 4, ((Unk1 *) data_0215bca8)->unk_483c);
    func_02101c2c(arg0->unk_34, 0);
    func_02117e2c((u8 *) arg0 + 0x40, 0, &data_0214a0ec, 0, -0x40, 0, 0x10);
    func_02117e2c((u8 *) arg0 + 0x60, 0, &data_0214a0e4, 4, 0, -0x40, 0x10);
    func_02117c08((u8 *) arg0 + 0x40);
    func_02117c08((u8 *) arg0 + 0x60);
}
