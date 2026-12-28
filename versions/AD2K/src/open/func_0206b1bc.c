#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;
void func_02068028(M2C_UNK, void *, M2C_UNK);
void func_0206b490(void *);
void func_0206b1bc(u16 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 block[7];
    u8 buf[0x80];

    block[0]                = 6;
    ((Obj *) block)->unk_08 = arg0;
    block[4]                = arg3;
    block[5]                = arg1;
    block[6]                = 0x28;
    func_02068028(arg2, buf, 0x40);
    func_0206b490(block);
}
