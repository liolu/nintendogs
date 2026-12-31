/* compiler: 1.2/b56 */
/* func_02090dd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x5];
    u8 unk_05;
} Unk1;

typedef struct {
    u8 pad_0[0x34cc];
    s32 unk_34cc;
    s32 unk_34d0;
    u8 pad_34d4[0x1390];
} Obj;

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
            iv = ((Obj *) data_02153740)->unk_34cc;
            break;
        case 2:
        case 3:
            iv = ((Obj *) data_02153740)->unk_34d0;
            break;
    }
    if (iv == 0) {
        goto neg;
    }
    iVar4  = *(s32 *) (data_02153740 + param_1 * 0x294 + 0xa60);
    puVar5 = (u16 *) ((u8 *) iVar4 + 8 + param_2 * 6);
    uVar1  = func_020895f8(iVar4);
    if (param_2 < (s32) (u32) uVar1) {
        do {
            iVar2 = func_02089418(*(H16 *) puVar5, *(u8 *) (puVar5 + 2));
            iVar3 = func_020893d0(*(H16 *) (puVar5 + 1), ((Unk1 *) puVar5)->unk_05);
            e1    = iVar2 + *(u8 *) (puVar5 + 2);
            e2    = iVar3 + ((Unk1 *) puVar5)->unk_05;
            if (iVar2 <= param_3 && param_3 <= e1 && iVar3 <= param_4 && param_4 <= e2) {
                goto out;
            }
            param_2 = param_2 + 1;
            puVar5  = puVar5 + 3;
            uVar1   = func_020895f8(iVar4);
        } while (param_2 < (s32) (u32) uVar1);
    }
    param_2 = -1;
out:
    return param_2;
neg:
    return -1;
}
