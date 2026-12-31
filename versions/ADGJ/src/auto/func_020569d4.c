/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x490];
    s32 unk_490;
} Obj;
void func_02047bf8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202fd98(M2C_UNK);
void func_0202fd98(M2C_UNK);
s32 func_020569d4(Obj *arg0) {
    u32 *seed;
    u32 r;
    u16 sel;

    seed  = ((u32 *) data_0214a674);
    r     = *seed * 0x10DCD + 1;
    *seed = r;
    sel   = (u16) ((r << 16) >> 29);
    switch (sel) {
        case 0:
            func_02047bf8((s32) arg0, 0, 0x17e);
            func_0202fd98((s32) arg0);
            arg0->unk_490 = 1;
            return 1;
        case 1:
            func_02047bf8((s32) arg0, 0x0, 0x17f);
            func_0202fd98((s32) arg0);
            arg0->unk_490 = 2;
            return 2;
        case 2:
            func_02047bf8((s32) arg0, 0, 0x181);
            func_0202f774((s32) arg0);
            arg0->unk_490 = 3;
            return 3;
        case 3:
            func_02047bf8((s32) arg0, 0, 0x182);
            func_0202fd98((s32) arg0);
            arg0->unk_490 = 4;
            return 4;
        case 4:
            func_02047bf8((s32) arg0, 0x0, 0x183);
            func_0202fd98((s32) arg0);
            arg0->unk_490 = 5;
            return 5;
        case 5:
            func_02047bf8((s32) arg0, 0, 0x164);
            func_0202f774((s32) arg0);
            arg0->unk_490 = 6;
            return 6;
        case 6:
            func_02047bf8((s32) arg0, 0x0, 0x167);
            func_0202fd98((s32) arg0);
            arg0->unk_490 = 7;
            return 7;
        case 7:
            func_02047bf8((s32) arg0, 0, 0x168);
            func_0202fd98((s32) arg0);
            arg0->unk_490 = 8;
            return 8;
        case 8:
            func_02047bf8((s32) arg0, 0, 0x180);
            func_0202fd98((s32) arg0);
            arg0->unk_490 = 9;
            return 9;
    }
}
