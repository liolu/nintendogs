/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02028ca4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_02030544(void *p);
void func_0202f3a4(void *p);
void func_0202cf88(void *p, u32 a, u32 b);

void func_02028c94(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x11c;
    a                = (u8 *) param_1 + 0xb0;
    v                = 4;
    *(u8 *) a        = (u8) v;
    func_02030544((u8 *) param_1);
    func_0202f3a4((u8 *) param_1);
    func_0202cf88((u8 *) param_1, 53, 1);
}
