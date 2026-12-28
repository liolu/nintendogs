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

M2C_UNK func_020ecdcc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020ed59c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020f2314(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020f2664(s32, M2C_UNK);                /* extern */
s32 func_020ff0dc(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_021032f0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210334c(M2C_UNK, s32);                /* extern */
M2C_UNK func_021034d8(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210350c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02103540(M2C_UNK, s32);                /* extern */
M2C_UNK func_02108154(void *);                      /* extern */
M2C_UNK func_02108378(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_021086a4(Obj *arg0) {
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
    temp_r6       = func_020ff0dc(0, &data_021470fc);
    temp_r4       = func_020ff0dc(0, &data_0214710c);
    temp_r8       = func_020ff0dc(0, &data_0214711c);
    temp_r7       = func_020ff0dc(0, &data_0214712c);
    temp_r6_2     = func_020ff0dc(0, &data_02147144);
    func_0210350c(0, temp_r6);
    func_02103540(0, temp_r4);
    func_021034d8(0, temp_r8);
    func_0210334c(0, temp_r7);
    func_021032f0(0, temp_r6_2);
    func_020ed59c(0, 0, 5);
    func_020ecdcc((u8 *) arg0 + 8, 0, 5, 0, 2, arg0->unk_30, 0, 0xC);
    arg0->unk_34 = func_020f2314(1, temp_r7, temp_r4, 4, ((Unk1 *) data_02159eb4)->unk_483c);
    func_020f2664(arg0->unk_34, 0);
    func_02108378((u8 *) arg0 + 0x40, 0, &data_021470d4, 0, -0x40, 0, 0x10);
    func_02108378((u8 *) arg0 + 0x60, 0, &data_021470cc, 4, 0, -0x40, 0x10);
    func_02108154((u8 *) arg0 + 0x40);
    func_02108154((u8 *) arg0 + 0x60);
}
