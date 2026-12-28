#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    u32 *unk_14;
} Obj;
void func_0209fcd0(Obj *arg0, s32 arg1) {
    (arg0->unk_10)++;
    arg0->unk_0c = arg1;
    {
        u32 *bits = arg0->unk_14;
        bits[arg1 >> 5] |= 1 << (arg1 & 0x1F);
    }
}
