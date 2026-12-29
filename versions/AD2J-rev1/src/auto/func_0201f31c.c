/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_02026bcc(void *p);
void func_02025a2c(void *p);
void func_02023610(void *p, u32 a, u32 b);

void func_0201f31c(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x11c;
    a                = (u8 *) param_1 + 0xb0;
    v                = 4;
    *(u8 *) a        = (u8) v;
    func_02026bcc((u8 *) param_1);
    func_02025a2c((u8 *) param_1);
    func_02023610((u8 *) param_1, 53, 1);
}
