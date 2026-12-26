/* compiler: 1.2/base */
/* func_ov005_02164624 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

extern u8 *data_ov005_02165fa4;
extern void func_ov005_0215f6e4(s32 x);

void func_ov005_021626c4(void) {
    s32 t;
    t = ((Obj *) data_ov005_02165fa4)->unk_2c;
    t = t << 12;
    ((void (*)(s32)) func_ov005_0215f6e4)(t / 10000);
}
