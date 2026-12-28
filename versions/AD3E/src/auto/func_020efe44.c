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

M2C_UNK func_020f9aec();                            /* extern */
s32 func_020ff0dc(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020ff1b4(M2C_UNK);                     /* extern */
M2C_UNK func_021032f0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210334c(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210350c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02103540(M2C_UNK, s32);                /* extern */
M2C_UNK func_02107ebc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_02108154(void *);                      /* extern */
M2C_UNK func_021083fc(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32); /* extern */

void func_020efe44(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_00  = 0;
    arg0->unk_1d0 = 0;
    arg0->unk_1d4 = 0x1000;
    func_020ff1b4(0xD);
    temp_r5   = func_020ff0dc(0xD, &data_02144a48);
    temp_r7   = func_020ff0dc(0xD, &data_02144a58);
    temp_r6   = func_020ff0dc(0xD, &data_02144a68);
    temp_r5_2 = func_020ff0dc(0xD, &data_02144a84);
    func_0210350c(2, temp_r5);
    func_02103540(2, temp_r7);
    func_0210334c(2, temp_r6);
    func_021032f0(2, temp_r5_2);
    func_02107ebc((u8 *) arg0 + 4, 2, 0, 1, 2, 3, 0, 0, 0, 0xA, 5);
    func_02107ebc((u8 *) arg0 + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 0xA, 5);
    func_02107ebc((u8 *) arg0 + 0x7C, 2, 2, 1, 6, 7, 0, 0, 0, 0xA, 5);
    func_02107ebc((u8 *) arg0 + 0xB8, 2, 3, 1, 8, 9, 0, 0, 0, 0xA, 5);
    func_02107ebc((u8 *) arg0 + 0xF4, 2, 4, 1, 0xA, 0xB, 0, 0, 0, 0xA, 5);
    func_021083fc((u8 *) arg0 + 0x130, 2, &data_021449a8, 0, 0x80, 0x6B, 0x10);
    func_021083fc((u8 *) arg0 + 0x150, 2, &data_021449a0, 1, 0x80, 0x6B, 0x10);
    func_021083fc((u8 *) arg0 + 0x170, 2, &data_021449b8, 2, 0x80, 0x6B, 0x10);
    func_021083fc((u8 *) arg0 + 0x190, 2, &data_021449c0, 3, 0x80, 0x6B, 0x10);
    func_021083fc((u8 *) arg0 + 0x1B0, 2, &data_021449b0, 4, 0x120, 0x95, 0x10);
    func_02108154((u8 *) arg0 + 0x130);
    func_02108154((u8 *) arg0 + 0x150);
    func_02108154((u8 *) arg0 + 0x170);
    func_02108154((u8 *) arg0 + 0x190);
    func_02108154((u8 *) arg0 + 0x1B0);
    ((Unk1 *) data_02159eb4)->unk_1ce0 = 6;
    ((Unk1 *) data_02159eb4)->unk_48c0 = 6;
    func_020f9aec();
}
