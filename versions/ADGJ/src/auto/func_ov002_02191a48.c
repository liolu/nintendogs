/* compiler: 1.2/base */
/* func_ov003_02197008 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_021554b0;
extern s32 func_0203f96c(int a);
extern void func_02040934(int a, int b);
extern void func_0203f088(int a);
extern void func_0203ef40(int a);
extern s32 func_02032064(int a, int b, int c);
extern s32 func_0203edcc(int a, int b);
extern s32 func_02071654(int a);
extern void func_02047c30(int a, int b);
extern void func_0203f798(int a);
extern s32 func_02030580(int a, int b);
extern void func_020392d8(int a);
extern s32 func_0203fa68(int a, int b);
extern void func_ov002_02194d80(int a);
extern s32 func_02016724(int a);
extern s32 func_0203ff28(int a, int b, int c, int d, int e);
extern s32 func_ov002_021938f0(int a, int b, int c, int d);

typedef struct {
    u32 w[3];
} T3;

void func_ov002_02191a48(int param_1) {
    int iVar3;
    int iVar4;
    int iVar7;
    int bVar2;
    s16 asStack_14[2];

    iVar3 = func_0203f96c(param_1);
    if (iVar3 != 0) {
        *(T3 *) (param_1 + 620) = *(T3 *) (iVar3 + 188);
        *(T3 *) (param_1 + 632) = *(T3 *) (param_1 + 620);
        func_02040934(param_1, 0x300);
    }
    func_0203f088(param_1);
    func_0203ef40(param_1);
    iVar4 = func_02032064(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (func_0203edcc(param_1, iVar3) != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_021554b0 == 0x8003) {
        bVar2 = 0;
        goto L2164;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = 0;
        goto L2164;
    }
    if (iVar3 != 0) {
        if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && func_02071654(iVar3) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (bVar2 == 0) {
            goto P130;
        }
    }
    func_02047c30(param_1, 0x5d);
    func_0203f798(param_1);
    bVar2 = 1;
    goto L2164;
P130:
    bVar2 = func_02030580(param_1, iVar3);
    if (bVar2 != 0) {
        func_020392d8(param_1);
        func_0203f798(param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
L2164:
    if (bVar2 != 0) {
        return;
    }
    if (iVar3 != 0 && func_0203fa68(param_1, iVar3) == 0) {
        func_ov002_02194d80(param_1);
        return;
    }
    if (func_02016724(param_1) != 0) {
        return;
    }
    if (iVar3 != 0 && *(u16 *) (iVar3 + 0x96) <= 1) {
        iVar7 = *(s32 *) (iVar3 + 0xf8);
        iVar4 = func_0203ff28(param_1, iVar3, param_1 + 0x26c, param_1 + 0x26c, (int) asStack_14);
        iVar3 = func_ov002_021938f0(param_1, iVar4, iVar7, iVar3);
        if (iVar3 == 0) {
            func_ov002_02194d80(param_1);
        }
        return;
    }
    func_ov002_02194d80(param_1);
}
