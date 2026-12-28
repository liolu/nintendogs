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

M2C_UNK func_020fd13c(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020fd928(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_021026c0(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02102a10(s32, M2C_UNK);                /* extern */
s32 func_021111c0(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02115398(M2C_UNK, s32);                /* extern */
M2C_UNK func_021153f4(M2C_UNK, s32);                /* extern */
M2C_UNK func_02115580(M2C_UNK, s32);                /* extern */
M2C_UNK func_021155b4(M2C_UNK, s32);                /* extern */
M2C_UNK func_021155e8(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211a23c(void *);                      /* extern */
M2C_UNK func_0211a460(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_0211a78c(Obj *arg0) {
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
    temp_r6       = func_021111c0(0, &data_0214d928);
    temp_r4       = func_021111c0(0, &data_0214d938);
    temp_r8       = func_021111c0(0, &data_0214d948);
    temp_r7       = func_021111c0(0, &data_0214d958);
    temp_r6_2     = func_021111c0(0, &data_0214d970);
    func_021155b4(0, temp_r6);
    func_021155e8(0, temp_r4);
    func_02115580(0, temp_r8);
    func_021153f4(0, temp_r7);
    func_02115398(0, temp_r6_2);
    func_020fd928(0, 0, 5);
    func_020fd13c((u8 *) arg0 + 8, 0, 5, 0, 2, arg0->unk_30, 0, 0xC);
    arg0->unk_34 = func_021026c0(1, temp_r7, temp_r4, 4, ((Unk1 *) data_0215ec98)->unk_483c);
    func_02102a10(arg0->unk_34, 0);
    func_0211a460((u8 *) arg0 + 0x40, 0, &data_0214d900, 0, -0x40, 0, 0x10);
    func_0211a460((u8 *) arg0 + 0x60, 0, &data_0214d8f8, 4, 0, -0x40, 0x10);
    func_0211a23c((u8 *) arg0 + 0x40);
    func_0211a23c((u8 *) arg0 + 0x60);
}
