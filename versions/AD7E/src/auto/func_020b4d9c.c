/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02116d18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

extern u8 *data_0215b828;

void func_020b4d9c(u32 param_1, u8 param_2, u8 param_3) {
    u8 **pg;
    Obj *G;
    u8 *q;
    pg   = &data_0215b828;
    G    = (Obj *) (*pg);
    q    = G->unk_08 + param_1 * 4;
    q[0] = param_2;
    q[1] = 0;
    q[2] = param_3;
}
