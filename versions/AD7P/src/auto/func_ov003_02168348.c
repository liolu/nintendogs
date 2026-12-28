/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168428 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

void func_02026564(void *p);
void func_02025614(void *p);
void func_0202db94(void *p, u32 a);

void func_ov003_02168348(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x18b;
    param_1->unk_154 = 0x13;
    a                = (u8 *) param_1 + 0x97;
    v                = 1;
    *(u8 *) a        = (u8) v;
    func_02026564((u8 *) param_1);
    func_02025614((u8 *) param_1);
    func_0202db94((u8 *) param_1, 7);
}
