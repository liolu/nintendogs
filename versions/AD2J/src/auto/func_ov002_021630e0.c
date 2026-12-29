/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216749c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_0202fe14(void *p);
void func_0202eec4(void *p);
void func_02037070(void *p, u32 a);

void func_ov002_021630e0(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x7a;
    a                = (u8 *) param_1 + 0xb0;
    v                = 1;
    *(u8 *) a        = (u8) v;
    func_0202fe14((u8 *) param_1);
    func_0202eec4((u8 *) param_1);
    func_02037070((u8 *) param_1, 5);
}
