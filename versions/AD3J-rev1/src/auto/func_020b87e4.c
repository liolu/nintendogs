/* compiler: 1.2/base */
/* func_02112458 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
typedef struct {
    u16 v;
} H16;
extern u16 func_020895f8(s32 a);
extern s32 func_02089418(H16 a, s32 b);
extern s32 func_020893d0(H16 a, s32 b);

s32 func_020b87e4(s32 param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 iVar4;
    s32 iVar2;
    s32 iVar3;
    s32 e1;
    s32 e2;
    s32 iv;
    u16 *puVar5;
    u16 uVar1;

    iv = 0;
    switch (param_1) {
        case 0:
        case 1:
            iv = *(s32 *) (data_02153740 + 0x34cc);
            break;
        case 2:
        case 3:
            iv = *(s32 *) (data_02153740 + 0x34d0);
            break;
    }
    if (iv == 0) {
        goto neg;
    }
    puVar5  = (u16 *) ((u8 *) iVar4 + 8 + param_2 * 6);
    uVar1   = func_020895f8(iVar4);
    param_2 = -1;
out:
neg:
    return -1;
}
