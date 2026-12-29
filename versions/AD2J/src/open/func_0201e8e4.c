/* compiler: 1.2/base */
/* func_02014f64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern s32 func_0203e8b8(int a);
extern void func_02047bf8(int a, int b, int c);
extern s32 func_ov002_02192cd8(int a);
extern s32 func_02032064(int a, int b, int c);
extern s32 func_020362b0(int a, int b);
extern s32 func_0203ec64(int a, int b);
extern void func_02047c30(int a, int b);
extern void func_020392e8(int a, int b);

void func_0201e8e4(int param_1, int param_2) {
    int iVar2;
    u32 uVar3;
    int bVar1;

    iVar2 = func_0203e8b8(param_1);
    if (iVar2 != 0) {
        func_02047bf8(param_1, 2, 1);
        switch (*(s16 *) (iVar2 + 0x90)) {
            case 4:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(s32 *) (param_1 + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(s32 *) (param_1 + 0x188) = 8;
                }
                break;
        }
        iVar2 = func_ov002_02192cd8(param_1);
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        bVar1 = 1;
        goto ret;
    }
    iVar2 = func_02032064(param_1, param_2, 0);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto ret;
    }
    iVar2 = func_020362b0(param_1, (s16) param_2);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto ret;
    }
    bVar1 = 0;
ret:
    if (bVar1) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 100 && func_0203ec64(param_1, 1) != 0) {
        func_02047c30(param_1, (s16) (param_2 + 0x4c));
        return;
    }
    if (param_2 == 0) {
        uVar3          = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = uVar3;
        if ((u16) ((((u16) uVar3) * 150u) >> 16) == 0) {
            func_020392e8(param_1, (s16) param_2);
            return;
        }
    }
    if (*(u16 *) (param_1 + 0x10a) > 300) {
        uVar3          = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = uVar3;
        if ((u16) ((((u16) uVar3) * 100u) >> 16) == 0) {
            func_020392e8(param_1, (s16) param_2);
            return;
        }
    }
    if (param_2 == 0 && *(u16 *) (param_1 + 0x10a) > 150) {
        func_02047c30(param_1, (s16) (param_2 + 0x4c));
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 1000) {
        return;
    }
    func_02047c30(param_1, (s16) (param_2 + 0x4c));
}
