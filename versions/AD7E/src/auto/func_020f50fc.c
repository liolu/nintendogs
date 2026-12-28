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

M2C_UNK func_020d8ba4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020d9390(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020de340(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020de690(s32, M2C_UNK);                /* extern */
s32 func_020eb9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020efce8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020efd44(M2C_UNK, s32);                /* extern */
M2C_UNK func_020efed0(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff04(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff38(M2C_UNK, s32);                /* extern */
M2C_UNK func_020f4bac(void *);                      /* extern */
M2C_UNK func_020f4dd0(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_020f50fc(Obj *arg0) {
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
    temp_r6       = func_020eb9b4(0, &data_02147990);
    temp_r4       = func_020eb9b4(0, &data_021479a0);
    temp_r8       = func_020eb9b4(0, &data_021479b0);
    temp_r7       = func_020eb9b4(0, &data_021479c0);
    temp_r6_2     = func_020eb9b4(0, &data_021479d8);
    func_020eff04(0, temp_r6);
    func_020eff38(0, temp_r4);
    func_020efed0(0, temp_r8);
    func_020efd44(0, temp_r7);
    func_020efce8(0, temp_r6_2);
    func_020d9390(0, 0, 5);
    func_020d8ba4((u8 *) arg0 + 8, 0, 5, 0, 2, arg0->unk_30, 0, 0xC);
    arg0->unk_34 = func_020de340(1, temp_r7, temp_r4, 4, ((Unk1 *) data_0215b8b4)->unk_483c);
    func_020de690(arg0->unk_34, 0);
    func_020f4dd0((u8 *) arg0 + 0x40, 0, &data_02147968, 0, -0x40, 0, 0x10);
    func_020f4dd0((u8 *) arg0 + 0x60, 0, &data_02147960, 4, 0, -0x40, 0x10);
    func_020f4bac((u8 *) arg0 + 0x40);
    func_020f4bac((u8 *) arg0 + 0x60);
}
