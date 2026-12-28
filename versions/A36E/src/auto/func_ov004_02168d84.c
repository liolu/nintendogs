/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216cda4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb7];
    s8 unk_b7;
} Obj;

extern void func_ov004_021582cc(s32 v);
extern void func_ov004_02158304(u32 v);
extern void func_ov004_02158294(s32 v);

void func_ov004_02168d84(Obj *param_1, u32 param_2) {
    s8 cVar1;
    cVar1 = param_1->unk_b7;
    switch (cVar1) {
        case 1:
            func_ov004_021582cc(cVar1);
            break;
        case 2:
            func_ov004_02158304(param_2);
            break;
        case 3:
            func_ov004_02158294(cVar1);
            break;
    }
    param_1->unk_b7 = 0;
}
