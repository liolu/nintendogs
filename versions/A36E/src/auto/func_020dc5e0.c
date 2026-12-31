/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb04];
    s32 unk_0b04;
    u8 pad_b08[0x11d8];
    s32 unk_1ce0;
    u8 pad_1ce4[0x1a00];
    s32 unk_36e4;
    u8 pad_36e8[0x11d8];
    s32 unk_48c0;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x1cc];
    s32 unk_1d0;
    s32 unk_1d4;
} Obj;

M2C_UNK func_020e5cc8();                            /* extern */
s32 func_020eb1dc(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020eb2b4(M2C_UNK);                     /* extern */
M2C_UNK func_020ef4a4(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ef4f8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ef69c(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ef6c8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020f3fb0(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_020f4248(void *);                      /* extern */
M2C_UNK func_020f44f0(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_020dc5e0(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_00  = 0;
    arg0->unk_1d0 = 0;
    arg0->unk_1d4 = 0x1000;
    func_020eb2b4(0xD);
    temp_r5   = func_020eb1dc(0xD, &data_021421c4);
    temp_r7   = func_020eb1dc(0xD, &data_021421d4);
    temp_r6   = func_020eb1dc(0xD, &data_021421e4);
    temp_r5_2 = func_020eb1dc(0xD, &data_02142200);
    func_020ef69c(2, temp_r5);
    func_020ef6c8(2, temp_r7);
    func_020ef4f8(2, temp_r6);
    func_020ef4a4(2, temp_r5_2);
    func_020f3fb0((u8 *) arg0 + 4, 2, 0, 1, 2, 3, 0, 0, 0, 0xA, 5);
    func_020f3fb0((u8 *) arg0 + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 0xA, 5);
    func_020f3fb0((u8 *) arg0 + 0x7C, 2, 2, 1, 6, 7, 0, 0, 0, 0xA, 5);
    func_020f3fb0((u8 *) arg0 + 0xB8, 2, 3, 1, 8, 9, 0, 0, 0, 0xA, 5);
    func_020f3fb0((u8 *) arg0 + 0xF4, 2, 4, 1, 0xA, 0xB, 0, 0, 0, 0xA, 5);
    func_020f44f0((u8 *) arg0 + 0x130, 2, &data_02142124, 0, 0x80, 0x6B, 0x10);
    func_020f44f0((u8 *) arg0 + 0x150, 2, &data_0214211c, 1, 0x80, 0x6B, 0x10);
    func_020f44f0((u8 *) arg0 + 0x170, 2, &data_02142134, 2, 0x80, 0x6B, 0x10);
    func_020f44f0((u8 *) arg0 + 0x190, 2, &data_0214213c, 3, 0x80, 0x6B, 0x10);
    func_020f44f0((u8 *) arg0 + 0x1B0, 2, &data_0214212c, 4, 0x120, 0x95, 0x10);
    func_020f4248((u8 *) arg0 + 0x130);
    func_020f4248((u8 *) arg0 + 0x150);
    func_020f4248((u8 *) arg0 + 0x170);
    func_020f4248((u8 *) arg0 + 0x190);
    func_020f4248((u8 *) arg0 + 0x1B0);
    ((Unk1 *) data_02154940)->unk_0b04 = 6;
    ((Unk1 *) data_02154940)->unk_36e4 = 6;
    func_020e5cc8();
}
