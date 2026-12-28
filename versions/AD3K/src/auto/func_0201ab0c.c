/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201ab1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);

void func_0201ab0c(u8 *param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;
    k         = 0x195;
    q         = (Obj *) (param_1 + 256);
    q->unk_52 = k;
    p         = (u8 *) (param_1 + 151);
    v         = 2;
    *(u8 *) p = (u8) v;
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_0201e724(param_1, 0x2f, 2);
}
