/* compiler: 1.2/b56 */
/* func_02015194 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern int func_0203e8b8(int p);
extern void func_02047bf8(int p, int a, int b);
extern int func_ov002_02192cd8(int p);
extern int func_02032064(int p, int a, int b);
extern int func_020362b0(int p, int a);
extern int func_0203ec64(int p, int a);
extern void func_02047c30(int p, int a);
extern void func_020392e8(int p, int a);

void func_0201eb24(int param_1, int param_2) {
    s32 r6;
    s32 iVar2;
    s32 bVar1;
    u32 uVar3;

    r6 = func_0203e8b8(param_1);
    if (r6 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    if (*(s16 *) (r6 + 0x90) == 4) {
        goto c4;
    }
    if (*(s16 *) (r6 + 0x90) != 7) {
        goto call;
    }
    goto c7;
c4:
    if (*(s8 *) (param_1 + 0x8b) != 5) {
        if (*(s8 *) (param_1 + 0x8b) != 4) {
            *(u32 *) (param_1 + 0x948) = 1;
        }
    }
    goto call;
c7:
    if (*(s8 *) (param_1 + 0x8b) != 5) {
        if (*(s8 *) (param_1 + 0x8b) != 4) {
            *(u32 *) (param_1 + 0x948) = 8;
        }
    }
call:
    iVar2 = func_ov002_02192cd8(param_1);
    goto check;
zero:
    iVar2 = 0;
check:
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    if (func_02032064(param_1, param_2, 0) != 0) {
        bVar1 = 1;
        goto done;
    }
    bVar1 = (func_020362b0(param_1, (s16) param_2) != 0);
done:
    if (bVar1 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0xfc) > 100) {
        if (func_0203ec64(param_1, 1) != 0) {
            func_02047c30(param_1, (s16) (param_2 + 76));
            return;
        }
    }
    if (*(u16 *) (param_1 + 0xfc) > 100) {
        uVar3                            = *(u32 *) *(u32 *) &data_0214a674 * 0x10dcd + 1;
        *(u32 *) *(u32 *) &data_0214a674 = uVar3;
        if ((u16) (((u32) (u16) uVar3 * 100) >> 16) == 0) {
            func_020392e8(param_1, (s16) param_2);
            return;
        }
    }
    if (*(u16 *) (param_1 + 0xfc) <= 150) {
        return;
    }
    func_02047c30(param_1, (s16) (param_2 + 76));
}
