/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216f5d8_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xe0];
    u32 unk_e0;
} Obj;

typedef struct {
    u32 w[3];
} T12;

void func_ov004_0216f438(u8 *param_1) {
    T12 t;
    t.w[0]                    = 0xffff8000u;
    t.w[1]                    = 18432;
    t.w[2]                    = 4096;
    ((Obj *) param_1)->unk_e0 = 0;
    param_1[164]              = 0;
    *(T12 *) (param_1 + 168)  = t;
}
