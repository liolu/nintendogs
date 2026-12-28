/* compiler: 1.2/base */
/* func_ov004_0216a1e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa5];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x18c];
    u32 unk_2a0;
    u32 unk_2a4;
    u32 unk_2a8;
} Obj;
extern void func_02027f30(u8 *p, u32 a, u32 b);
extern s32 func_02022dc0(u8 *p);
extern s16 func_0203b920(u8 *p);
extern u32 func_0202d930(u8 *p, u32 a, u32 b, s32 c, u32 d, u32 e);
extern u8 func_02029248(u8 *p);
s32 func_ov004_021682a4(Obj *param_1) {
    s32 bVar1;
    u8 uVar2;
    s16 sVar3;
    s32 iVar4;
    if (param_1->unk_f0 == 0x52) {
        func_02027f30((u8 *) param_1, 1, 0x2710);
        func_02027f30((u8 *) param_1, 5, 0);
        param_1->unk_2a0 = 0;
        param_1->unk_2a4 = 0;
        param_1->unk_2a8 = 0;
    }
    iVar4 = param_1->unk_112;
    if (iVar4 != 0) {
        iVar4 = 0;
        goto tail;
    }
    switch (param_1->unk_f0) {
        case 0:
            goto body;
        case 0x6f:
            iVar4 = 0;
            goto tail;
        default:
            goto body;
    }
body:
    bVar1 = func_02022dc0((u8 *) param_1);
    if (bVar1) {
        sVar3 = func_0203b920((u8 *) param_1);
        iVar4 = func_0202d930((u8 *) param_1, 0, 0, (s32) sVar3, param_1->unk_a5, 1);
    } else {
        func_02029248((u8 *) param_1);
        iVar4 = 0;
    }
    goto tail;
zero:
    iVar4 = 0;
tail:
    if (iVar4 != 0) {
        uVar2 = func_02029248((u8 *) param_1);
        return uVar2;
    }
    return iVar4;
}
