/* compiler: 1.2/base */
/* func_ov003_02195084 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern void func_02026048(u8 *p);
extern s32 func_02035450(u8 *p, u32 v);
extern void func_02025f3c(u8 *p);
extern s32 func_0203547c(u8 *p, u32 v);
extern s32 func_02028114(u8 *p);
extern u8 *func_020361ac(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern void func_02037130(u8 *p, u32 v);
extern s32 func_0203535c(u8 *p);
extern void func_ov003_02196034(u8 *p, s32 v);

void func_ov003_02193124(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar4;
    if (*(s8 *) (param_1 + 160) == 0) {
        func_02026048(param_1);
    } else {
        iVar2 = func_02035450(param_1, 8);
        if (iVar2 != 0) {
            func_02025f3c(param_1);
        }
    }
    iVar2 = func_0203547c(param_1, 10);
    if (iVar2 != 0) {
        *(s32 *) (param_1 + 0x25c) = ((s32) (((s64) (func_02028114(param_1)) * (-65) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -17;
    }
    iVar2 = (s32) func_020361ac(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && (iVar4 = func_020abb3c((u8 *) iVar2), iVar4 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (bVar1 == 0) {
            *(T12 *) (param_1 + 0x26c) = *(T12 *) (iVar2 + 0xbc);
            *(T12 *) (param_1 + 0x278) = *(T12 *) (param_1 + 0x26c);
            *(T12 *) (param_1 + 0x3b4) = *(T12 *) (param_1 + 0x26c);
            func_02037130(param_1, 0x100);
        }
    }
    iVar2 = func_0203535c(param_1);
    func_ov003_02196034(param_1, iVar2);
}
