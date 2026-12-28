/* compiler: 1.2/base */
/* func_ov003_02180114 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 func_02028194(u8 *p);
extern s32 func_02024db0(u8 *p, s32 a, s32 b, u32 c);
extern s32 func_020356ec(u8 *p);
extern s32 func_02038654(u8 *p);
extern void func_0203e978(u8 *p, s32 v);

void func_ov003_02180034(u8 *param_1) {
    u32 uVar1;
    u32 uVar2;
    u32 uVar4;
    u32 uVar5;
    s32 iVar3;
    u16 v;

    uVar1 = func_02028194(param_1);
    uVar4 = -((u32) ((((s64) (s32) uVar1 * (s64) (s32) (-168)) + 0x800) >> 12));
    uVar2 = func_02028194(param_1);
    uVar5 = -((u32) ((((s64) (s32) uVar2 * (s64) (s32) (-217)) + 0x800) >> 12));
    iVar3 = func_02024db0(param_1, 11, 34, uVar5);
    if (iVar3 == 0) {
        func_02024db0(param_1, 35, 62, uVar4);
    }
    iVar3 = func_020356ec(param_1);
    if (iVar3 == 0) {
        return;
    }
    v = *(u16 *) data_02159b14;
    if (v == 1) {
        goto special;
    }
    if (v != 4) {
        goto sw;
    }
special:
    func_0203e978(param_1, 0x3ab);
    return;
sw:
    iVar3 = func_02038654(param_1);
    switch (iVar3) {
        case 0:
            func_0203e978(param_1, 0x3ab);
            return;
        case 1:
            func_0203e978(param_1, 0x3ad);
            return;
        case 2:
            func_0203e978(param_1, 0x3ae);
            return;
        case 3:
            func_0203e978(param_1, 0x3af);
    }
}
