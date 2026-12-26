/* compiler: 1.2/base */
/* func_ov003_021948fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 func_02035424(u8 *, s32);
extern u32 func_02028114(u8 *);
extern s32 func_0202517c(u8 *, s32, s32);
extern u8 *func_020361ac(u8 *);
extern s32 func_020abb3c(u8 *);
extern void func_02037130(u8 *, u32);
extern s32 func_0203535c(u8 *);
extern void func_ov003_02196034(u8 *, s32);

void func_ov003_0219299c(u8 *p) {
    u32 uVar7;
    u32 uVar3;
    s32 iVar2;
    s32 iVar4;
    s32 bVar1;

    if (*(s8 *) (p + 0xa0) == 0) {
        uVar7 = 0x100;
    } else {
        iVar2 = func_02035424(p, 10);
        if (iVar2 != 0) {
            uVar7 = 0x112;
        } else {
            uVar7 = 0x100;
        }
    }
    uVar3 = func_02028114(p);
    iVar2 = func_0202517c(p, 0x12, ((s32) ((((s64) (s32) (uVar3)) * (s64) (0x500) + 0x800) >> 12)));
    if (iVar2 == 0) {
        uVar3 = func_02028114(p);
        func_0202517c(p, 0x22, ((s32) ((((s64) (s32) (uVar3)) * (s64) (0x140) + 0x800) >> 12)));
    }
    iVar2 = (s32) func_020361ac(p);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && (iVar4 = func_020abb3c((u8 *) iVar2), iVar4 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (p + 0x26c) = *(T3 *) (iVar2 + 0xbc);
            *(T3 *) (p + 0x278) = *(T3 *) (p + 0x26c);
            *(T3 *) (p + 0x3b4) = *(T3 *) (p + 0x26c);
            func_02037130(p, uVar7);
        }
    }
    iVar2 = func_0203535c(p);
    func_ov003_02196034(p, iVar2);
}
