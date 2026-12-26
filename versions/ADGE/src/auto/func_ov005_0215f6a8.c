/* compiler: 1.2/base */
/* func_ov005_02161608 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x48];
    u8 *unk_48;
} Obj;

extern u8 *data_ov005_02165fa0;

void func_ov005_0215f6a8(u32 param_1) {
    Unk1 *iVar2 = (Unk1 *) (((Obj *) data_ov005_02165fa0)->unk_48);
    u32 bit;
    u32 r;
    if ((u8 *) iVar2 == 0) {
        return;
    }
    if (param_1 == 0) {
        bit = 1;
    } else {
        bit = 0;
    }
    r                       = iVar2->unk_1c;
    r                       = r & ~2;
    r                       = r | ((bit & 1) << 1);
    iVar2->unk_1c = r;
}
