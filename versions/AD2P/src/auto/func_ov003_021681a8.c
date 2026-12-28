/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a108 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

void func_020264f4(void *p);
void func_020255a4(void *p);
void func_0202db24(void *p, u32 a);

void func_ov003_021681a8(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x18c;
    param_1->unk_154 = 0x13;
    a                = (u8 *) param_1 + 0x97;
    v                = 1;
    *(u8 *) a        = (u8) v;
    func_020264f4((u8 *) param_1);
    func_020255a4((u8 *) param_1);
    func_0202db24((u8 *) param_1, 8);
}
