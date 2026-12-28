/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02044f68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
} Obj;

static inline u8 SwapOld(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02044c48(u32 param_1) {
    u8 *p;
    p = ((u8 *) data_0214f384);
    if ((s8) p[7] == -1) {
        SwapOld(param_1, (u8 *) (p + 8));
        param_1 = SwapOld((u32) (s32) ((Obj *) p)->unk_08, (u8 *) (p + 7));
    }
}
