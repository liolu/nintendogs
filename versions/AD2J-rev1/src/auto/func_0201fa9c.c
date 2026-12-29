/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fa3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x50];
    s16 unk_52;
} Obj;

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_02023610(u8 *p, s32 a, s32 b);

void func_0201fa9c(u8 *param_1) {
    s16 k;
    u32 v;
    Obj *q;
    u8 *p;
    k         = 0x193;
    q         = (Obj *) (param_1 + 256);
    q->unk_52 = k;
    p         = (u8 *) (param_1 + 0xb0);
    v         = 2;
    *(u8 *) p = (u8) v;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_02023610(param_1, 0x2f, 1);
}
