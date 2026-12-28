/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_0216575c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02021c7c(s32 a);
extern void func_02020c80(s32 a);

void func_ov006_0216865c(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 0;
    r                = (u8 *) (s32) param_1 + 151;
    v                = 2;
    *(u8 *) r        = (u8) v;
    func_02021c7c((s32) param_1);
    func_02020c80((s32) param_1);
}
