/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f400 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;
extern void func_02026bcc(u8 *p);
extern void func_02025a2c(u8 *p);
extern void func_0201f4c8(u8 *p);
void func_0201f3f0(Obj *param_1) {
    param_1->unk_152 = 0x28;
    {
        u8 *q     = (u8 *) param_1 + 0xac;
        u32 one   = 10;
        *(u8 *) q = (u8) one;
    }
    {
        u8 *q     = (u8 *) param_1 + 0xb0;
        u32 one   = 2;
        *(u8 *) q = (u8) one;
    }
    func_02026bcc((u8 *) param_1);
    func_02025a2c((u8 *) param_1);
    func_0201f4c8((u8 *) param_1);
}
