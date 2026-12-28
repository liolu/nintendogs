/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02161708 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

typedef struct {
    u32 w[8];
} Tab8;
extern Tab8 data_ov004_02172e2c;

void func_ov004_0215f7a8(s32 idx, s8 *out, u32 *res) {
    u8 *q = ((Obj *) data_ov004_02173220)->unk_36c4;
    Tab8 loc;

    *out = data_ov004_02172c6c[q[0x2305]][q[0x2306]][idx];
    if (*out == -1) {
        return;
    }
    loc  = data_ov004_02172e2c;
    *res = loc.w[*out];
}
