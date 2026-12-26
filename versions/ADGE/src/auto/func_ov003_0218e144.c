/* compiler: 1.2/base */
/* func_ov003_021900a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern u8 *data_0215a04c;
extern s32 func_020361ac(u8 *p);
extern void func_0203e5e8(u8 *p, u32 n);
extern void func_02035fd8(u8 *p);
extern s32 func_020abb3c(s32 p);
extern s32 func_0203535c(u8 *p);
extern void func_0202a5dc(u8 *p);

void func_ov003_0218e144(u8 *param_1) {
    s32 bVar1;
    s32 iVar3;

    iVar3 = func_020361ac(param_1);
    if (iVar3 != 0) {
        *(T12 *) (param_1 + 0x3b4) = *(T12 *) (iVar3 + 0xbc);
    }
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    if (*(u16 *) data_0215a04c == 0x8003) {
        bVar1 = 0;
    } else if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar1 = 0;
    } else {
        if (iVar3 != 0) {
            if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
                bVar1 = 1;
            } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && (iVar3 = func_020abb3c(iVar3)) == 0) {
                bVar1 = 1;
            } else {
                bVar1 = 0;
            }
            if (!bVar1) {
                goto C4;
            }
        }
        func_0203e5e8(param_1, 0x5d);
        func_02035fd8(param_1);
        bVar1 = 1;
        goto LAB;
    C4:
        bVar1 = 0;
    }
LAB:
    if (bVar1) {
        return;
    }
    iVar3 = func_0203535c(param_1);
    if (iVar3 != 0) {
        func_0202a5dc(param_1);
    }
}
