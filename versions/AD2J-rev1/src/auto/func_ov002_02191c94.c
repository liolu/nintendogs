/* compiler: 1.2/base */
/* func_ov003_02196054 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_02153708;
extern u8 *func_02035ff4(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, u8 *q);
extern s32 func_0210bebc(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);
extern void func_02035e20(u8 *p);
extern s32 func_02026c08(u8 *p, u8 *q);
extern void func_0202f960(u8 *p);
extern void func_ov002_02195f40(u8 *p);

void func_ov002_02191c94(u8 *param_1) {
    u8 *iVar3;
    s32 iVar4;
    s32 bVar2;

    iVar3 = func_02035ff4(param_1);
    if (iVar3 != 0) {
        *(T3 *) (param_1 + 0x3d8) = *(T3 *) (iVar3 + 0xbc);
    }
    iVar4 = func_020286ec(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    if (func_02035454(param_1, iVar3) != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar2 = 0;
        goto L144;
    }
    if (*(s16 *) (param_1 + 0xfa) == 35) {
        bVar2 = 0;
        goto L144;
    }
    if (iVar3 == 0) {
        goto Lfx;
    }
    if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
        bVar2 = 1;
    } else if (*(s16 *) (iVar3 + 0x94) == 53 && func_0210bebc(iVar3) == 0) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (bVar2 == 0) {
        goto L118;
    }
Lfx:
    func_0203e2b8(param_1, 93);
    func_02035e20(param_1);
    bVar2 = 1;
    goto L144;
L118:
    bVar2 = func_02026c08(param_1, iVar3);
    if (bVar2 != 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
L144:
    if (bVar2 != 0) {
        return;
    }
    func_ov002_02195f40(param_1);
}
