/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1ce0];
    s32 unk_1ce0;
    u8 unk_1ce4[0x2be0];
    s32 unk_48c0;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1cc];
    s32 unk_1d0;
    s32 unk_1d4;
} Obj;

M2C_UNK func_020e5d68();                            /* extern */
s32 func_020eb9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020eba8c(M2C_UNK);                     /* extern */
M2C_UNK func_020efce8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020efd44(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff04(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff38(M2C_UNK, s32);                /* extern */
M2C_UNK func_020f4914(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_020f4bac(void *);                      /* extern */
M2C_UNK func_020f4e54(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_020dbe20(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_00  = 0;
    arg0->unk_1d0 = 0;
    arg0->unk_1d4 = 0x1000;
    func_020eba8c(0xD);
    temp_r5   = func_020eb9b4(0xD, &data_021451d8);
    temp_r7   = func_020eb9b4(0xD, &data_021451e8);
    temp_r6   = func_020eb9b4(0xD, &data_021451f8);
    temp_r5_2 = func_020eb9b4(0xD, &data_02145214);
    func_020eff04(2, temp_r5);
    func_020eff38(2, temp_r7);
    func_020efd44(2, temp_r6);
    func_020efce8(2, temp_r5_2);
    func_020f4914((u8 *) arg0 + 4, 2, 0, 1, 2, 3, 0, 0, 0, 0xA, 5);
    func_020f4914((u8 *) arg0 + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 0xA, 5);
    func_020f4914((u8 *) arg0 + 0x7C, 2, 2, 1, 6, 7, 0, 0, 0, 0xA, 5);
    func_020f4914((u8 *) arg0 + 0xB8, 2, 3, 1, 8, 9, 0, 0, 0, 0xA, 5);
    func_020f4914((u8 *) arg0 + 0xF4, 2, 4, 1, 0xA, 0xB, 0, 0, 0, 0xA, 5);
    func_020f4e54((u8 *) arg0 + 0x130, 2, &data_02145138, 0, 0x80, 0x6B, 0x10);
    func_020f4e54((u8 *) arg0 + 0x150, 2, &data_02145130, 1, 0x80, 0x6B, 0x10);
    func_020f4e54((u8 *) arg0 + 0x170, 2, &data_02145148, 2, 0x80, 0x6B, 0x10);
    func_020f4e54((u8 *) arg0 + 0x190, 2, &data_02145150, 3, 0x80, 0x6B, 0x10);
    func_020f4e54((u8 *) arg0 + 0x1B0, 2, &data_02145140, 4, 0x120, 0x95, 0x10);
    func_020f4bac((u8 *) arg0 + 0x130);
    func_020f4bac((u8 *) arg0 + 0x150);
    func_020f4bac((u8 *) arg0 + 0x170);
    func_020f4bac((u8 *) arg0 + 0x190);
    func_020f4bac((u8 *) arg0 + 0x1B0);
    ((Unk1 *) data_0215b8b4)->unk_1ce0 = 6;
    ((Unk1 *) data_0215b8b4)->unk_48c0 = 6;
    func_020e5d68();
}
