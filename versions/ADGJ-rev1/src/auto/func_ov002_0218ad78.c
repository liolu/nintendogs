/* compiler: 1.2/base */
/* func_ov003_0218efdc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

extern u8 *data_02153720;
extern u8 data_02150330[];
extern u8 *data_02153708;

extern u8 *func_02035ff4(u8 *p);
extern void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);
extern BOOL func_02009e8c(u8 *a, u32 *b);
extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, u32 a);
extern s32 func_0210bebc(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);
extern void func_02035e20(u8 *p);
extern s32 func_020280ec(u8 *p);
extern void func_0202a76c(u8 *p);

void func_ov002_0218ad78(u8 *param_1) {
    BOOL bVar2;
    u32 L[6];
    s32 iVar4;
    u8 *iVar3;
    s32 iVar8;

    iVar3 = func_02035ff4(param_1);
    iVar8 = 0;
    if (iVar3 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (*(u8 **) (data_02153720 + 0x1c) + 0x30);
        L[3]                      = *(u32 *) (data_02150330 + 0x54);
        L[4]                      = *(u32 *) (data_02150330 + 0x60);
        L[5]                      = *(u32 *) (data_02150330 + 0x6c);
        L[0]                      = *(u32 *) (data_02150330 + 0x4c);
        L[1]                      = *(u32 *) (data_02150330 + 0x58);
        L[2]                      = *(u32 *) (data_02150330 + 0x64);
        func_01ff832c(-0x23000, &L[3], (u32 *) (param_1 + 0x26c), (u32 *) (param_1 + 0x26c));
        if (func_02009e8c(param_1 + 0x2a0, L)) {
            func_01ff832c(0xf000, L, (u32 *) (param_1 + 0x26c), (u32 *) (param_1 + 0x26c));
        } else {
            func_01ff832c(-0xf000, L, (u32 *) (param_1 + 0x26c), (u32 *) (param_1 + 0x26c));
        }
        func_02038edc(param_1);
        iVar8 = func_02036fbc(param_1, 0x392);
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x20) {
        *(s16 *) (param_1 + 0xfa) = 0;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar2 = FALSE;
        goto LAB;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = FALSE;
        goto LAB;
    }
    if (iVar3 == 0) {
        goto ACT;
    }
    if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
        bVar2 = TRUE;
    } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && func_0210bebc(iVar3) == 0) {
        bVar2 = TRUE;
    } else {
        bVar2 = FALSE;
    }
    if (!bVar2) {
        goto FALSE_;
    }
ACT:
    func_0203e2b8(param_1, 0x5d);
    func_02035e20(param_1);
    bVar2 = TRUE;
    goto LAB;
FALSE_:
    bVar2 = FALSE;
LAB:
    if (bVar2) {
        return;
    }
    iVar4 = func_020280ec(param_1);
    if (iVar8 < iVar4 * 10) {
        func_0202a76c(param_1);
    }
}
