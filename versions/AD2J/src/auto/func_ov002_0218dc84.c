/* compiler: 1.2/base */
/* func_ov003_021930e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021554b0[];
extern s32 func_02031a64(u8 *p);
extern s32 func_0202e9ac(u8 *p, int a, int b, s32 c);
extern u8 *func_0203f96c(u8 *p);
extern s32 func_02071654(u8 *p);
extern void func_02042870(u8 *p);
extern void func_02040934(u8 *p, int v);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203edcc(u8 *p, u8 *q);
extern void func_02047c30(u8 *p, int v);
extern void func_0203f798(u8 *p);
extern s32 func_02030580(u8 *p, u8 *q);
extern void func_020392d8(u8 *p);
extern void func_ov002_02194d80(u8 *p);

typedef struct {
    u32 w[3];
} T12;

static inline s32 FXM(s32 x, s32 k) {
    s64 v = (s64) x * k + 0x800;
    return (s32) (v >> 12);
}

void func_ov002_0218dc84(u8 *param_1) {
    s32 bVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *q;
    s32 r;

    r     = func_02031a64(param_1);
    iVar4 = func_0202e9ac(param_1, 0xf, 0x1e, FXM(r, 0xb8));
    if (iVar4 == 0) {
        r = func_02031a64(param_1);
        func_0202e9ac(param_1, 0x29, 0x38, FXM(r, -0xb8));
    }
    q     = func_0203f96c(param_1);
    iVar4 = (s32) q;
    if (q != 0) {
        if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (q + 0x94) == 0x35 && func_02071654(q) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            func_02042870(param_1);
            *(T12 *) (param_1 + 0x278) = *(T12 *) (q + 0xbc);
            func_02040934(param_1, 0x300);
        }
    }
    iVar5 = func_0203eb18(param_1);
    if (iVar5 == 0) {
        return;
    }
    bVar2 = func_0203edcc(param_1, (u8 *) iVar4);
    if (bVar2) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) *(u8 **) data_021554b0 == 0x8003) {
        bVar2 = 0;
    } else if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = 0;
    } else {
        if (iVar4 != 0) {
            if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
                bVar2 = 1;
            } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && func_02071654((u8 *) iVar4) == 0) {
                bVar2 = 1;
            } else {
                bVar2 = 0;
            }
            if (!bVar2) {
                goto LAB_A;
            }
        }
        func_02047c30(param_1, 0x5d);
        func_0203f798(param_1);
        bVar2 = 1;
        goto done;
    LAB_A:
        bVar2 = func_02030580(param_1, (u8 *) iVar4);
        if (bVar2) {
            func_020392d8(param_1);
            func_0203f798(param_1);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (!bVar2) {
        func_ov002_02194d80(param_1);
    }
}
