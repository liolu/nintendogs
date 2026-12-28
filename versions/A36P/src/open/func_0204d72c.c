#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x46c];
    s32 unk_46c;
} Obj;
void func_0203e8cc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02026478(M2C_UNK);
void func_02025e54(M2C_UNK);
s32 func_0204d72c(Obj *arg0) {
    u32 *seed;
    u32 r;
    u16 sel;

    seed  = ((u32 *) data_0214f464);
    r     = *seed * 0x10DCD + 1;
    *seed = r;
    sel   = (u16) ((r << 16) >> 29);
    switch (sel) {
        case 0:
            func_0203e8cc((s32) arg0, 0, 0x17F);
            func_02026478((s32) arg0);
            arg0->unk_46c = 1;
            return 1;
        case 1:
            func_0203e8cc((s32) arg0, 0, 0x180);
            func_02026478((s32) arg0);
            arg0->unk_46c = 2;
            return 2;
        case 2:
            func_0203e8cc((s32) arg0, 0, 0x182);
            func_02025e54((s32) arg0);
            arg0->unk_46c = 3;
            return 3;
        case 3:
            func_0203e8cc((s32) arg0, 0, 0x183);
            func_02026478((s32) arg0);
            arg0->unk_46c = 4;
            return 4;
        case 4:
            func_0203e8cc((s32) arg0, 0, 0x184);
            func_02026478((s32) arg0);
            arg0->unk_46c = 5;
            return 5;
        case 5:
            func_0203e8cc((s32) arg0, 0, 0x165);
            func_02025e54((s32) arg0);
            arg0->unk_46c = 6;
            return 6;
        case 6:
            func_0203e8cc((s32) arg0, 0, 0x168);
            func_02026478((s32) arg0);
            arg0->unk_46c = 7;
            return 7;
        case 7:
            func_0203e8cc((s32) arg0, 0, 0x169);
            func_02026478((s32) arg0);
            arg0->unk_46c = 8;
            return 8;
        case 8:
            func_0203e8cc((s32) arg0, 0, 0x181);
            func_02026478((s32) arg0);
            arg0->unk_46c = 9;
            return 9;
    }
}
