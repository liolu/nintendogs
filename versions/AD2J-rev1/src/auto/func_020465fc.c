/* compiler: 1.2/base */
/* func_02046d24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 func_020360a0(u8 *p);
extern s32 func_020352c0(u8 *p, s32 v);
extern void func_020254f0(u8 *p);
extern s32 func_02035294(u8 *p, s32 v);
extern s32 func_02035268(u8 *p, s32 v);
extern u32 func_020276d0(s32 a);
extern BOOL func_02032690(u8 *p, u32 v);
extern void func_02027630(s32 a, s32 *b);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern void func_02027044(s32 a, s32 b);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);
extern void func_020140a0(u8 *p, u32 v);
extern void func_02038e88(u8 *p, s32 v);
extern void func_0203e280(u8 *p, s32 a, s32 b);

void func_020465fc(u8 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 iVar3;
    u32 uVar4;
    BOOL bVar1;
    s32 loc[3];
    s32 iVar2;
    u32 b;

    if (*(s16 *) (param_1 + 0x150) == 0x113) {
        iVar2 = func_020360a0(param_1);
        b     = 0;
        iVar3 = func_020352c0(param_1, 6);
        if (iVar3 != 0) {
            func_020254f0(param_1);
        }
        if (iVar2 != 0) {
            iVar3 = func_02035294(param_1, 0x12);
            if (iVar3 != 0) {
                iVar3 = func_02035268(param_1, 0x1c);
                if (iVar3 != 0) {
                    uVar4 = func_020276d0(iVar2);
                    bVar1 = func_02032690(param_1, uVar4);
                    if (bVar1 && *(s32 *) (param_1 + 0x488) == 0) {
                        *(s32 *) (param_1 + 0x488) = 1;
                        func_02027630(iVar2, loc);
                        func_02069634(loc, (s32 *) (param_1 + 0x2a0), loc);
                        loc[0]                  = ((u32) ((((s64) (s32) (loc[0]) << 10) + 0x800) >> 12));
                        loc[1]                  = ((u32) ((((s64) (s32) (loc[1]) << 10) + 0x800) >> 12));
                        loc[2]                  = ((u32) ((((s64) (s32) (loc[2]) << 10) + 0x800) >> 12));
                        *(V3 *) (iVar2 + 0x260) = *(V3 *) loc;
                        func_02027044(iVar2, 0x1e);
                    }
                }
            }
        }
        iVar2 = func_020351a0(param_1);
        if (iVar2 != 0) {
            b = 1;
            func_0203e2b8(param_1, 0x2e3);
        }
        func_020140a0(param_1, b);
        return;
    }
    iVar2 = func_02035268(param_1, param_3);
    if (iVar2 != 0) {
        func_02038e88(param_1, param_2);
    }
    iVar2 = func_02035294(param_1, param_4);
    if (iVar2 != 0) {
        func_0203e280(param_1, 0, 0x113);
        return;
    }
}
