/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c8a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

typedef struct { u32 w[8]; } Tab8;
extern u8 *data_ov004_0216e3c0;
extern Tab8 data_ov004_0216dfcc;

void func_ov004_0215a948(s32 idx, s8 *out, u32 *res)
{
    u8 *q = ((Obj *) data_ov004_0216e3c0)->unk_36c4;
    Tab8 loc;

    *out = data_ov004_0216de0c[q[0x2305]][q[0x2306]][idx];
    if (*out == -1)
        return;
    loc = data_ov004_0216dfcc;
    *res = loc.w[*out];
}
