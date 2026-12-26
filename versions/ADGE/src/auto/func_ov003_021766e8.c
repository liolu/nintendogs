/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02178648 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0214da80;
extern u8 data_02150e58[];
extern u8 *data_0215a064;
extern s32 *data_0214da84;
extern u8 *data_0214f460_unused;
extern void func_02039128(u8 *p);
extern s32 func_02114690(s32 a, u8 *b);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, s32 *d);
extern void func_02114658(s32 a, u8 *b, s32 *c);
extern s32 func_02028120(u8 *p);
extern s32 func_02114564(s32 a, u8 *b, s32 c);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern void func_02026468(u8 *p);
extern void func_02037130(u8 *p, s32 a);
extern s32 func_020a5d54(void);
extern s32 func_0204496c(void);
extern s32 func_0203547c(u8 *p, s32 a);
extern s32 func_020399a4(u8 *p);
extern void func_020a5a1c(s32 a, s32 b);
extern void func_02039948(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);
extern s32 func_0203535c(u8 *p);
extern s32 func_02034e44(u8 *p);
extern void func_02026484(u8 *p);
extern void func_ov003_02177c58(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

typedef struct { u32 w[3]; } T12;



void func_ov003_021766e8(u8 *param_1)
{
    s32 iVar3;
    s32 iVar5;
    s32 iVar6;
    s32 uVar4;
    s32 uVar7;
    s32 local_28[3];

    iVar6 = 1;
    func_02039128(param_1);
    iVar3 = func_02114690((s32)data_0214da80, param_1 + 0x278);
    if (iVar3 == 0) goto CP;
        local_28[0] = *(s32 *)(data_02150e58 + 0x54);
        local_28[1] = *(s32 *)(data_02150e58 + 0x60);
        local_28[2] = *(s32 *)(data_02150e58 + 0x6c);
        uVar4 = func_02028120(param_1);
        func_01ff832c(((s32)(u32)((((s64)(0x19a) * (s64)(uVar4)) + 0x800) >> 12)), local_28, param_1 + 0x2e8, local_28);
        func_02114658((s32)data_0214da80, param_1 + 0x3b4, local_28);
        uVar4 = func_02028120(param_1);
        *(s32 *)(param_1 + 0x3b8) = *(s32 *)(param_1 + 0x3b8) + ((s32)(u32)((((s64)(0x802) * (s64)(uVar4)) + 0x800) >> 12));
        if ((*(u16 *)(data_0215a064 + 0x84) & 2) != 0) {
            *(s32 *)(param_1 + 0x450) = 0;
            *(s32 *)(param_1 + 0x454) = 0;
        }
    goto AFTER;
CP:
    *(T12 *)(param_1 + 0x3b4) = *(T12 *)(param_1 + 0x278);
AFTER:
    func_02037130(param_1, 0x300);
    if (*(s16 *)(param_1 + 0x152) == 0x0111) {
        if (*(u16 *)(param_1 + 0xfc) > 0x78 && (((s32)(*(vu16 *)0x04000304 & 0x8000)) >> 15) == 0) {
            iVar3 = func_02028120(param_1);
            iVar5 = func_02028120(param_1);
            uVar7 = ((s32)(u32)((((s64)(0x802) * (s64)(((s32)(u32)((((s64)(iVar5) * (s64)(iVar3)) + 0x800) >> 12)))) + 0x800) >> 12));
            iVar3 = func_02114564((s32)data_0214da80, param_1 + 0x2e8, uVar7);
            if (iVar3 != 0) {
                func_0203e5ac(param_1, 0, 0x166);
                func_0203e5ac(param_1, 3, 0);
                func_02026468(param_1);
                param_1[0x93] = 8;
            }
        }
    } else {
        iVar3 = func_020a5d54();
        if (((*(s8 *)(param_1 + 0x88) == iVar3) && (iVar3 = func_0204496c(), *(s8 *)(param_1 + 0x88) == iVar3)) &&
            (iVar3 = func_0203547c(param_1, 0x1b), iVar3 != 0)) {
            iVar3 = func_02028120(param_1);
            iVar5 = func_02028120(param_1);
            uVar7 = ((s32)(u32)((((s64)(0x802) * (s64)(((s32)(u32)((((s64)(iVar5) * (s64)(iVar3)) + 0x800) >> 12)))) + 0x800) >> 12));
            iVar3 = func_02114564((s32)data_0214da80, param_1 + 0x2e8, uVar7);
            if (iVar3 != 0) {
                iVar3 = func_020399a4(param_1);
                if (iVar3 != 0) {
                    func_020a5a1c(4, *(s8 *)(param_1 + 0x88));
                    func_02039948(param_1);
                }
                *(s32 *)(param_1 + 0x48c) = 0;
                func_0203e5e8(param_1, 0x3a8);
                iVar6 = 0;
                goto LAB_end;
            }
        }
        iVar3 = func_0203535c(param_1);
        if (iVar3 != 0) {
            func_0203e5ac(param_1, 0, 0x111);
            iVar3 = func_02034e44(param_1);
            func_0203e5ac(param_1, 3, iVar3);
            func_02026484(param_1);
            param_1[0x93] = 5;
        }
    }
LAB_end:
    iVar3 = 0;
    if (*(u16 *)(param_1 + 0xfc) > 100) {
        uVar4 = *(s32 *)data_0214da84 * 0x10dcd + 1;
        *(s32 *)data_0214da84 = uVar4;
        if ((u16)(((u32)(u16)uVar4 * 60) >> 16) == 0) {
            iVar3 = 1;
        }
    }
    func_ov003_02177c58(param_1, 0, 0x1f8, iVar6, 0, 1, 0, iVar3, 0x30, 0, 3, 0);
}
