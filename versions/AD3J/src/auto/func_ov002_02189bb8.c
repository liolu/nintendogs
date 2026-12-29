/* compiler: 1.2/base */
/* func_ov003_0218efdc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

extern u8 *data_021554c8;
extern u8 data_021520d0[];
extern u8 *data_021554b0;

extern u8 *func_0203f96c(u8 *p);
extern void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);
extern BOOL func_02013804(u8 *a, u32 *b);
extern void func_02042854(u8 *p);
extern s32 func_02040934(u8 *p, u32 a);
extern s32 func_02071654(u8 *p);
extern void func_02047c30(u8 *p, u32 a);
extern void func_0203f798(u8 *p);
extern s32 func_02031a64(u8 *p);
extern void func_020340e4(u8 *p);

void func_ov002_02189bb8(u8 *param_1) {
    BOOL bVar2;
    u32 L[6];
    s32 iVar4;
    u8 *iVar3;
    s32 iVar8;

    iVar3 = func_0203f96c(param_1);
    iVar8 = 0;
    if (iVar3 != 0) {
        *(T3 *) (param_1 + 0x26c) = *(T3 *) (*(u8 **) (data_021554c8 + 0x1c) + 0x30);
        L[3]                      = *(u32 *) (data_021520d0 + 0x54);
        L[4]                      = *(u32 *) (data_021520d0 + 0x60);
        L[5]                      = *(u32 *) (data_021520d0 + 0x6c);
        L[0]                      = *(u32 *) (data_021520d0 + 0x4c);
        L[1]                      = *(u32 *) (data_021520d0 + 0x58);
        L[2]                      = *(u32 *) (data_021520d0 + 0x64);
        func_01ff832c(-0x23000, &L[3], (u32 *) (param_1 + 0x26c), (u32 *) (param_1 + 0x26c));
        if (func_02013804(param_1 + 0x2a0, L)) {
            func_01ff832c(0xf000, L, (u32 *) (param_1 + 0x26c), (u32 *) (param_1 + 0x26c));
        } else {
            func_01ff832c(-0xf000, L, (u32 *) (param_1 + 0x26c), (u32 *) (param_1 + 0x26c));
        }
        func_02042854(param_1);
        iVar8 = func_02040934(param_1, 0x392);
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x20) {
        *(s16 *) (param_1 + 0xfa) = 0;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_021554b0 == 0x8003) {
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
    } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && func_02071654(iVar3) == 0) {
        bVar2 = TRUE;
    } else {
        bVar2 = FALSE;
    }
    if (!bVar2) {
        goto FALSE_;
    }
ACT:
    func_02047c30(param_1, 0x5d);
    func_0203f798(param_1);
    bVar2 = TRUE;
    goto LAB;
FALSE_:
    bVar2 = FALSE;
LAB:
    if (bVar2) {
        return;
    }
    iVar4 = func_02031a64(param_1);
    if (iVar8 < iVar4 * 10) {
        func_020340e4(param_1);
    }
}
