/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216a820 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xce];
    s8 unk_b7;
} Obj;

extern void func_ov003_02157f0c(s32 v);
extern void func_ov003_02157f44(u32 v);
extern void func_ov003_02157ed4(s32 v);

void func_ov003_0216899c(Obj *param_1, u32 param_2) {
    s8 cVar1;
    cVar1 = param_1->unk_b7;
    switch (cVar1) {
        case 1:
            func_ov003_02157f0c(cVar1);
            break;
        case 2:
            func_ov003_02157f44(param_2);
            break;
        case 3:
            func_ov003_02157ed4(cVar1);
            break;
    }
    param_1->unk_b7 = 0;
}
