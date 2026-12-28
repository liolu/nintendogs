/* compiler: 1.2/base */
/* func_ov003_02194a58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern void func_02026348(u8 *p);
extern s32 func_02035370(u8 *p, u32 n);
extern void func_0202614c(u8 *p);
extern s32 func_0203539c(u8 *p, u32 n);
extern s32 func_02028114(u8 *p);
extern void *func_020360cc(u8 *p);
extern s32 func_021091a4(void *p);
extern void func_02037050(u8 *p, u32 n);
extern s32 func_0203527c(u8 *p);
extern void func_ov003_02193f04(u8 *p, s32 v);

void func_ov003_021909c8(u8 *param_1) {
    BOOL bVar1;
    s32 iVar2;
    s32 uVar3;
    s32 iVar4;
    u8 *q;

    if (*(s8 *) (param_1 + 0xa0) == 0) {
        func_02026348(param_1);
    } else {
        iVar2 = func_02035370(param_1, 1);
        if (iVar2 != 0) {
            func_0202614c(param_1);
        }
    }
    iVar2 = func_0203539c(param_1, 1);
    if (iVar2 != 0) {
        uVar3                      = func_02028114(param_1);
        *(s32 *) (param_1 + 0x25c) = ((s32) ((((s64) (uVar3) * (s64) (-0x60)) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -17;
    }
    q = func_020360cc(param_1);
    if (q != 0) {
        if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
            bVar1 = TRUE;
        } else if (*(s16 *) (q + 0x94) == 53 && (iVar4 = func_021091a4(q), iVar4 == 0)) {
            bVar1 = TRUE;
        } else {
            bVar1 = FALSE;
        }
        if (!bVar1) {
            T3 tmp;
            tmp                       = *(T3 *) (q + 0xbc);
            *(T3 *) (param_1 + 0x26c) = tmp;
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
            *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
            func_02037050(param_1, 256);
        }
    }
    iVar2 = func_0203527c(param_1);
    func_ov003_02193f04(param_1, iVar2);
}
