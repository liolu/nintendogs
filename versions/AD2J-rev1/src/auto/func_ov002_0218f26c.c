/* compiler: 1.2/base */
/* func_ov003_0219350c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153708;
extern u8 *func_02035ff4(u8 *p);
extern s32 func_0210bebc(u8 *p);
extern s32 func_020351a0(u8 *p);
extern s32 func_02035454(u8 *p, u8 *b);
extern s32 func_020365b0(u8 *p, u8 *b, s32 *c, s32 *d, s16 *e);
extern void func_ov002_021947a0(u8 *p, s32 a, s32 b, u8 *c);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02035e20(u8 *p);
extern void func_0202f960(u8 *p);
extern s32 func_02026c08(u8 *p, u8 *b);

typedef struct {
    s32 a, b, c;
} Vec3;

void func_ov002_0218f26c(u8 *param_1) {
    u8 *iVar3;
    s32 iVar4;
    s32 iVar7;
    BOOL bVar2;
    s16 asStack_24[2];
    Vec3 iStack_20;

    iVar3 = func_02035ff4(param_1);
    if (iVar3 != NULL) {
        if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
            bVar2 = TRUE;
        } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && func_0210bebc(iVar3) == 0) {
            bVar2 = TRUE;
        } else {
            bVar2 = FALSE;
        }
        if (!bVar2) {
            *(Vec3 *) (param_1 + 0x3d8) = *(Vec3 *) (iVar3 + 0xbc);
        }
    }
    iVar4 = func_020351a0(param_1);
    if (iVar4 == 0) {
        return;
    }
    bVar2 = func_02035454(param_1, iVar3);
    if (bVar2 != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar2 = FALSE;
    } else if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = FALSE;
    } else {
        if (iVar3 != NULL) {
            if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
                bVar2 = TRUE;
            } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && func_0210bebc(iVar3) == 0) {
                bVar2 = TRUE;
            } else {
                bVar2 = FALSE;
            }
            if (!bVar2) {
                goto L140;
            }
        }
        func_0203e2b8(param_1, 0x5d);
        func_02035e20(param_1);
        bVar2 = TRUE;
        goto LAB;
    L140:
        if (func_02026c08(param_1, iVar3)) {
            func_0202f960(param_1);
            func_02035e20(param_1);
            bVar2 = TRUE;
        } else {
            bVar2 = FALSE;
        }
    }
LAB:
    if (bVar2) {
        return;
    }
    if (iVar3 == NULL) {
        return;
    }
    iVar7     = *(s32 *) (iVar3 + 0xf8);
    iStack_20 = *(Vec3 *) (iVar3 + 0xbc);
    iVar4     = func_020365b0(param_1, iVar3, (s32 *) &iStack_20, (s32 *) &iStack_20, asStack_24);
    func_ov002_021947a0(param_1, iVar4, iVar7, iVar3);
}
