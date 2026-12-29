/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02028d78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;
extern void func_02030544(u8 *p);
extern void func_0202f3a4(u8 *p);
extern void func_02028e40(u8 *p);
void func_02028d68(Obj *param_1) {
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
    func_02030544((u8 *) param_1);
    func_0202f3a4((u8 *) param_1);
    func_02028e40((u8 *) param_1);
}
