/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0217241c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02021b7c(void *p);
void func_02020c80(void *p);
void func_ov004_0216f404(void *p);

void func_ov004_021704bc(Obj *param_1) {
    u8 *a;
    u32 v;

    param_1->unk_152 = 0x13;
    a                = (u8 *) param_1 + 0x93;
    v                = 5;
    *(u8 *) a        = (u8) v;
    func_02021b7c((u8 *) param_1);
    func_02020c80((u8 *) param_1);
    func_ov004_0216f404((u8 *) param_1);
}
