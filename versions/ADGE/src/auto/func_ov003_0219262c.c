/* compiler: 1.2/base */
/* func_ov003_0219458c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 func_020361ac(u8 *p);
extern s32 func_020abb3c(s32 p);
extern void func_02037130(u8 *p, s32 n);
extern s32 func_0203535c(u8 *p);
extern void func_ov003_02196034(u8 *p, s32 n);

void func_ov003_0219262c(u8 *param_1) {
    s32 iVar2;
    s32 bVar1;

    iVar2 = func_020361ac(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && func_020abb3c(iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar2 + 0xbc);
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
            *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
            func_02037130(param_1, 0x100);
        }
    }
    iVar2 = func_0203535c(param_1);
    func_ov003_02196034(param_1, iVar2);
}
