/* compiler: 1.2/base */
/* func_ov005_02169484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

extern void func_ov005_02164544(s32 x);

void func_ov005_02167524(void) {
    s32 t;
    t = ((Obj *) data_ov005_0216ae04)->unk_2c;
    t = t << 12;
    ((void (*)(s32)) func_ov005_02164544)(t / 10000);
}
