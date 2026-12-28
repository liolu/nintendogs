/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042918 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x15];
    s8 unk_15;
} Unk1;

typedef struct {
    u8 unk_00[0x15];
    s8 unk_15;
} Obj;

s32 func_020425f8(s32 param_1) {
    u8 *g = ((u8 *) data_0214fb88);
    Unk1 *h;
    if (*(s8 *) (g + param_1 + 22) == -1) {
        u32 t = ((Obj *) g)->unk_15 + 1;
        g[21] = t;
        h     = (Unk1 *) ((u8 *) data_0214fb88);
        {
            s32 v = h->unk_15;
            u8 *a = (u8 *) h + param_1;
            a[22] = v;
        }
    }
    return *(s8 *) (((u8 *) data_0214fb88) + param_1 + 22);
}
