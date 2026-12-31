/* compiler: 1.2/base */
/* func_0208a620 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x20];
    s16 t[1][18];
} Obj;

extern Obj *data_0215a4c0;
extern void func_02080934(s16 *p, s32 v);

s32 func_020b10ec(s32 a, s32 b) {
    func_02080934(&data_0215a4c0->t[a][b], 0x2);
    return data_0215a4c0->t[a][b];
}
