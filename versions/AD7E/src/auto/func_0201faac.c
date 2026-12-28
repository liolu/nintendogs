/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fabc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02026c94(u8 *p);
extern void func_020255b8(u8 *p);
extern void func_020236c4(u8 *p, s32 a, s32 b);

void func_0201faac(u8 *param_1) {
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
    func_02026c94(param_1);
    func_020255b8(param_1);
    func_020236c4(param_1, 0x2f, 2);
}
