/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1ce0];
    s32 unk_1ce0;
    u8 unk_1ce4[0x2bdc];
    s32 unk_48c0;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1cc];
    s32 unk_1d0;
    s32 unk_1d4;
} Obj;

M2C_UNK func_021092fc();                            /* extern */
s32 func_0210e968(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0210ea40(M2C_UNK);                     /* extern */
M2C_UNK func_02112e74(M2C_UNK, s32);                /* extern */
M2C_UNK func_02112ed0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02113090(M2C_UNK, s32);                /* extern */
M2C_UNK func_021130c4(M2C_UNK, s32);                /* extern */
M2C_UNK func_02117a58(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02117cf0(void *);                      /* extern */
M2C_UNK func_02117f98(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_020ff374(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_00  = 0;
    arg0->unk_1d0 = 0;
    arg0->unk_1d4 = 0x1000;
    func_0210ea40(0xD);
    temp_r5   = func_0210e968(0xD, &data_02147a8c);
    temp_r7   = func_0210e968(0xD, &data_02147a9c);
    temp_r6   = func_0210e968(0xD, &data_02147aac);
    temp_r5_2 = func_0210e968(0xD, &data_02147ac8);
    func_02113090(2, temp_r5);
    func_021130c4(2, temp_r7);
    func_02112ed0(2, temp_r6);
    func_02112e74(2, temp_r5_2);
    func_02117a58((u8 *) arg0 + 4, 2, 0, 1, 2, 3, 0, 0, 0, 0xA, 5);
    func_02117a58((u8 *) arg0 + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 0xA, 5);
    func_02117a58((u8 *) arg0 + 0x7C, 2, 2, 1, 6, 7, 0, 0, 0, 0xA, 5);
    func_02117a58((u8 *) arg0 + 0xB8, 2, 3, 1, 8, 9, 0, 0, 0, 0xA, 5);
    func_02117a58((u8 *) arg0 + 0xF4, 2, 4, 1, 0xA, 0xB, 0, 0, 0, 0xA, 5);
    func_02117f98((u8 *) arg0 + 0x130, 2, &data_021479ec, 0, 0x80, 0x6B, 0x10);
    func_02117f98((u8 *) arg0 + 0x150, 2, &data_021479e4, 1, 0x80, 0x6B, 0x10);
    func_02117f98((u8 *) arg0 + 0x170, 2, &data_021479fc, 2, 0x80, 0x6B, 0x10);
    func_02117f98((u8 *) arg0 + 0x190, 2, &data_02147a04, 3, 0x80, 0x6B, 0x10);
    func_02117f98((u8 *) arg0 + 0x1B0, 2, &data_021479f4, 4, 0x120, 0x95, 0x10);
    func_02117cf0((u8 *) arg0 + 0x130);
    func_02117cf0((u8 *) arg0 + 0x150);
    func_02117cf0((u8 *) arg0 + 0x170);
    func_02117cf0((u8 *) arg0 + 0x190);
    func_02117cf0((u8 *) arg0 + 0x1B0);
    ((Unk1 *) data_0215be48)->unk_1ce0 = 6;
    ((Unk1 *) data_0215be48)->unk_48c0 = 6;
    func_021092fc();
}
