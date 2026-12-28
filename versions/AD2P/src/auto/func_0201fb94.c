/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fba4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_02026c24(u8 *p);
extern void func_02025a84(u8 *p);
extern void func_02023654(u8 *p, u32 a, u32 b);
void func_0201fb94(Obj *param_1) {
    param_1->unk_152 = 0x3c;
    {
        u8 *q     = (u8 *) param_1 + 0x97;
        u32 one   = 2;
        *(u8 *) q = (u8) one;
    }
    func_02026c24((u8 *) param_1);
    func_02025a84((u8 *) param_1);
    func_02023654((u8 *) param_1, 0x2d, 1);
}
