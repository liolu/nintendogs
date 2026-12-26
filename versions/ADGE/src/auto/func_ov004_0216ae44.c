/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216cda4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov004_0215a38c(s32 v);
extern void func_ov004_0215a3c4(u32 v);
extern void func_ov004_0215a354(s32 v);

void func_ov004_0216ae44(u8 *param_1, u32 param_2)
{
    s8 cVar1;
    cVar1 = *(s8 *)(param_1 + 183);
    switch (cVar1) {
    case 1:
        func_ov004_0215a38c(cVar1);
        break;
    case 2:
        func_ov004_0215a3c4(param_2);
        break;
    case 3:
        func_ov004_0215a354(cVar1);
        break;
    }
    *(s8 *)(param_1 + 183) = 0;
}
