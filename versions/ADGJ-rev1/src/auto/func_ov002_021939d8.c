/* compiler: 1.2/base */
/* func_ov003_02197dd8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153708;

extern u8 *func_02035ff4(u8 *p);
extern s32 func_0210bebc(u8 *p);
extern s32 func_02026c08(u8 *p, u8 *q);
extern void func_0202f960(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0203e2b8(u8 *p, u32 v);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020360f0(u8 *p, u8 *q);
extern void func_ov002_02195f40(u8 *p);
extern s32 func_01ffda04(s32 a);
extern void func_02035e14(u8 *p, s32 a);
extern void func_0204e4b4(u8 *p);

u32 func_ov002_021939d8(u8 *param_1) {
    u8 *iVar4;
    s32 bVar2;
    u8 *V;
    s32 sVar1;

    iVar4                      = func_02035ff4(param_1);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    V                          = *(u8 **) &data_02153708;
    if (*(u16 *) V == 0x8003) {
        bVar2 = 0;
        goto DONE;
    }
    if (*(s16 *) (param_1 + 250) == 0x23) {
        bVar2 = 0;
        goto DONE;
    }
    if (iVar4 == 0) {
        goto LOW;
    }
    if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
        bVar2 = 1;
    } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && func_0210bebc(iVar4) == 0) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (!bVar2) {
        goto P26;
    }
LOW:
    func_0203e2b8(param_1, 0x5d);
    func_02035e20(param_1);
    bVar2 = 1;
    goto DONE;
P26:
    if (func_02026c08(param_1, iVar4) != 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
DONE:
    if (bVar2) {
        return 1;
    }
    if (func_ov002_02193e98(param_1) != 0) {
        return 1;
    }
    if (iVar4 != 0 && func_020360f0(param_1, iVar4) != 2) {
        func_ov002_02195f40(param_1);
        return 1;
    }
    sVar1 = *(s16 *) (iVar4 + 0x98);
    if ((s32) * (s8 *) (param_1 + 0x88) == (s32) sVar1) {
        goto RET0;
    }
    if (func_01ffda04(sVar1) == 0) {
        goto CALLX;
    }
    func_02035e14(param_1, (s16) sVar1);
    func_0204e4b4(param_1);
    return 1;
CALLX:
    func_ov002_02195f40(param_1);
    return 1;
RET0:
    return 0;
}
