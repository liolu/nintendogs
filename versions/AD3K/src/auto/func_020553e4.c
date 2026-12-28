/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055704 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;
extern void func_02021548(u8 *p);
extern void func_020205bc(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);
void func_020553e4(Obj *param_1) {
    param_1->unk_152 = 0x17e;
    {
        u8 *q     = (u8 *) param_1 + 0x93;
        u32 one   = 5;
        *(u8 *) q = (u8) one;
    }
    func_02021548((u8 *) param_1);
    func_020205bc((u8 *) param_1);
    func_0201e724((u8 *) param_1, 0x38, 1);
}
