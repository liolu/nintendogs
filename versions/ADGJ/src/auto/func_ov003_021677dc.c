/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02169660 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xce];
    s8 unk_b7;
} Obj;

extern void func_ov003_02156d4c(s32 v);
extern void func_ov003_02156d84(u32 v);
extern void func_ov003_02156d14(s32 v);

void func_ov003_021677dc(Obj *param_1, u32 param_2) {
    s8 cVar1;
    cVar1 = param_1->unk_b7;
    switch (cVar1) {
        case 1:
            func_ov003_02156d4c(cVar1);
            break;
        case 2:
            func_ov003_02156d84(param_2);
            break;
        case 3:
            func_ov003_02156d14(cVar1);
            break;
    }
    param_1->unk_b7 = 0;
}
