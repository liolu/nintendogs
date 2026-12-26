#include "m2c.h"

typedef struct {
    u8 unk_00[0x74f0];
    u16 unk_74f0;
} Obj;
void func_0211d778(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211d94c(s32 arg0, s32 arg1) {
    u16 local[2];
    Obj *p = (Obj *) ((s8 *) arg0);
    s8 *q;
    u32 *w;
    u32 *w2;

    local[0] = 0;
    local[1] = 0x5a;
    func_0211d778(arg0, arg1, (M2C_UNK) local, 0x5a);
    q                                    = (s8 *) p + 4;
    w                                    = (u32 *) (q + 0x640);
    w[0]                                 = 0xbeef;
    w[1]                                 = 0xbeef;
    ((u16 *) (q + 0x600))[0x26] = 0x13a;
    if (((u16 *) (q + 0x600))[0x26] > 0xea5f) {
        ((u16 *) (q + 0x600))[0x26] = 0xea5f;
    }
    w2                    = (u32 *) ((s8 *) p + 0x2614);
    w2[0]                 = 0xbeef;
    w2[1]                 = 0xbeef;
    p->unk_74f0 = 2;
}
