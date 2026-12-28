/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215c8a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

typedef struct {
    u32 w[8];
} Tab8;
extern Tab8 data_ov003_0216a88c;

void func_ov003_02157308(s32 idx, s8 *out, u32 *res) {
    u8 *q = ((Obj *) data_ov003_0216ac60)->unk_36c4;
    Tab8 loc;

    *out = data_ov003_0216a6c8[q[0x2305]][q[0x2306]][idx];
    if (*out == -1) {
        return;
    }
    loc  = data_ov003_0216a88c;
    *res = loc.w[*out];
}
