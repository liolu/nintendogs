/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216f58c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xe0];
    u32 unk_e0;
} Obj;

typedef struct {
    u32 w[3];
} T12;

void func_ov004_0216f3ec(u8 *param_1) {
    T12 local;
    local.w[0]                = 32768;
    local.w[1]                = 20480;
    local.w[2]                = 0u - 40960u;
    ((Obj *) param_1)->unk_e0 = 1;
    param_1[164]              = 0;
    *(T12 *) (param_1 + 168)  = local;
}
