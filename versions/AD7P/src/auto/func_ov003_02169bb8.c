/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169c98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02026544(void *p);
void func_02025614(void *p);
void func_0202db94(void *p, u32 a);

void func_ov003_02169bb8(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x1dc;
    a                = (u8 *) param_1 + 0x92;
    v                = 3;
    *(u8 *) a        = (u8) v;
    func_02026544((u8 *) param_1);
    func_02025614((u8 *) param_1);
    func_0202db94((u8 *) param_1, 8);
}
