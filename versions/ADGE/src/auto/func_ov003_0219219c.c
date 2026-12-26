/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021940fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0215a064[];
extern u8 data_0215a04c[];
extern u8 *func_020361ac(u8 *p);
extern void func_02039128(u8 *p);
extern void func_02037130(u8 *p, s32 a);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);
extern s32 func_02009f28(s32 *a, s32 *b);
extern s32 func_02028714(u8 *p, s32 a, s32 b);
extern s32 func_0203560c(u8 *p, u8 *q);
extern s32 func_020abb3c(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);
extern void func_02035fd8(u8 *p);
extern void func_0202fa5c(u8 *p);
extern s32 func_02026c30(u8 *p, u8 *q);
extern s32 func_02197f94_unused(void);
extern s32 func_ov003_02196034(u8 *p, s32 a);
extern void func_ov003_02198408(u8 *p);
extern s32 func_020362a8(u8 *p, u8 *q);
extern s32 func_0203535c(u8 *p);
extern void func_02027e54(u8 *p, s32 a, s32 b);

typedef struct { s32 v[3]; } T3;


void func_ov003_0219219c(u8 *param_1)
{
    u8 *iVar5;
    s32 iVar6;
    s32 bVar1, bVar3, bVar4;
    s32 aiStack_30[3];
    s32 aiStack_24[4];
    u8 *obj;

    iVar5 = func_020361ac(param_1);
    bVar3 = 0;
    bVar1 = 0;
    if (iVar5 != 0) {
        func_02039128(param_1);
        *(T3 *)(param_1 + 0x3b4) = *(T3 *)(iVar5 + 0xbc);
        obj = *(u8 **)data_0215a064;
        obj = *(u8 **)(obj + 0x1c);
        *(T3 *)(param_1 + 0x278) = *(T3 *)(obj + 0x30);
        func_02037130(param_1, 0x392);
        func_0206823c((s32 *)(param_1 + 0x3b4), (s32 *)(param_1 + 0x2a0), aiStack_30);
        func_0206823c((s32 *)(param_1 + 0x278), (s32 *)(param_1 + 0x2a0), aiStack_24);
        bVar3 = func_02009f28(aiStack_30, aiStack_24) == 0;
        bVar1 = *(s32 *)(param_1 + 0x3b8) < 0x800;
    }
    iVar6 = func_02028714(param_1, 0, 1);
    if (iVar6 != 0) {
        return;
    }
    bVar4 = func_0203560c(param_1, iVar5);
    if (bVar4 != 0) {
        return;
    }
    *(s32 *)(param_1 + 0x488) = *(s32 *)(param_1 + 0x488) + 1;
    if (*(u16 *)*(u8 **)data_0215a04c == 0x8003) {
        bVar4 = 0;
    } else if (*(s16 *)(param_1 + 0xfa) == 0x23) {
        bVar4 = 0;
    } else {
        if (iVar5 == 0) goto B5d;
        if (*(s16 *)(iVar5 + 0x90) == 0 || *(s16 *)(iVar5 + 0x90) == 2) {
            bVar4 = 1;
        } else if (*(s16 *)(iVar5 + 0x94) == 0x35 && func_020abb3c(iVar5) == 0) {
            bVar4 = 1;
        } else {
            bVar4 = 0;
        }
        if (bVar4 == 0) goto B26c;
    B5d:
        func_0203e5e8(param_1, 0x5d);
        func_02035fd8(param_1);
        bVar4 = 1;
        goto after;
    B26c:
        bVar4 = func_02026c30(param_1, iVar5);
        if (bVar4 != 0) {
            func_0202fa5c(param_1);
            func_02035fd8(param_1);
            bVar4 = 1;
        } else {
            bVar4 = 0;
        }
    }
after:
    if (bVar4 != 0) {
        return;
    }
    if (*(s8 *)(param_1 + 0x88) == *(s16 *)(iVar5 + 0x98) || *(s16 *)(param_1 + 0xfa) == 0x23) {
        iVar6 = 1;
    } else {
        iVar6 = 0;
    }
    iVar6 = func_ov003_02196034(param_1, iVar6);
    if (iVar6 != 0) {
        return;
    }
    if (iVar5 != 0 && (bVar4 = func_020362a8(param_1, iVar5)) == 0) {
        func_ov003_02198408(param_1);
        return;
    }
    if (bVar3 != 0) goto CALLB;
    if (bVar1 == 0) goto CONT;
CALLB:
    func_ov003_02198408(param_1);
    return;
CONT:
    iVar6 = func_0203535c(param_1);
    if (iVar6 != 0) {
        s32 sw6;
        if ((*(u8 *)(param_1 + 0xb6) & 1) != 0) {
            *(u8 *)(param_1 + 0xb6) &= ~1;
            sw6 = 1;
        } else {
            sw6 = 0;
        }
        if (sw6 != 0) {
            func_02027e54(param_1, 0, 0x19);
        }
        func_0203e5e8(param_1, 0x3f2);
    }
    return;
}
