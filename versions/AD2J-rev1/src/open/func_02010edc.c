/* compiler: 1.2/base */
/* func_02010f28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b484[];
extern void func_02022b38(int p);
extern int func_02022da8(int p, int a, int b);
extern int func_02034f40(int p);
extern void func_0203e280(int p, int a, int b);
extern int func_ov002_02193e98(int p);
extern int func_020286ec(int p, int a, int b);
extern int func_0202c938(int p, int a);
extern void func_0203e2b8(int p, int a);

void func_02010edc(int param_1) {
    int r4;
    int iVar2;
    int flag;
    u32 uVar3;
    u8 *pv;

    func_02022b38(param_1);
    r4 = (*(u8 *) (param_1 + 0xc6) != 0);
    if (r4 != 0) {
        iVar2 = func_02022da8(param_1, *(s16 *) (param_1 + 0xf2), *(u8 *) (param_1 + 0xc7));
        r4    = (iVar2 != 0);
    }
    iVar2 = func_02034f40(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    if (*(s16 *) (iVar2 + 0x90) == 4) {
        goto b4;
    }
    if (*(s16 *) (iVar2 + 0x90) != 7) {
        goto after;
    }
    goto b7;
b4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(int *) (param_1 + 0x188) = 1;
        }
    }
    goto after;
b7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(int *) (param_1 + 0x188) = 8;
        }
    }
after:
    iVar2 = func_ov002_02193e98(param_1);
    goto chk;
zero:
    iVar2 = 0;
chk:
    if (iVar2 != 0) {
        flag = 1;
        goto done;
    }
    iVar2 = func_020286ec(param_1, 3, 0);
    if (iVar2 != 0) {
        flag = 1;
        goto done;
    }
    if (!r4) {
        iVar2 = func_0202c938(param_1, 3);
        if (iVar2 != 0) {
            flag = 1;
            goto done;
        }
    }
    flag = 0;
done:
    if (flag != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        return;
    }
    pv                   = data_0214b484;
    uVar3                = *(u32 *) *(u8 **) pv * 0x10dcd + 1;
    *(u32 *) *(u8 **) pv = uVar3;
    if ((u16) ((((u16) uVar3) * 100u) >> 16) == 0) {
        func_0203e2b8(param_1, 0x88);
    }
}
