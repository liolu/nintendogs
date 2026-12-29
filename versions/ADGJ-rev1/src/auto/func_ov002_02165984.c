/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216865c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_0202647c(void *p);
void func_0202554c(void *p);
void func_0202d6f8(void *p, u32 a);

void func_ov002_02165984(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x70;
    a                = (u8 *) param_1 + 0xab;
    v                = 3;
    *(u8 *) a        = (u8) v;
    func_0202647c((u8 *) param_1);
    func_0202554c((u8 *) param_1);
    func_0202d6f8((u8 *) param_1, 5);
}
