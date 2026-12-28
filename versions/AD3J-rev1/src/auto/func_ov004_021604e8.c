/* compiler: 1.2/base */
/* func_ov004_02164624 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

extern void func_ov004_0215d2ac(s32 x);

void func_ov004_021604e8(void) {
    s32 t;
    t = ((Obj *) data_ov004_02163cc4)->unk_2c;
    t = t << 12;
    ((void (*)(s32)) func_ov004_0215d2ac)(t / 10000);
}
