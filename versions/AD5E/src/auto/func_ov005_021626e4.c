/* compiler: 1.2/base */
/* func_ov005_02164644 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

extern void func_ov005_0215f704(s32 x);

void func_ov005_021626e4(void) {
    s32 t;
    t = ((Obj *) data_ov005_02165fc4)->unk_2c;
    t = t << 12;
    ((void (*)(s32)) func_ov005_0215f704)(t / 10000);
}
