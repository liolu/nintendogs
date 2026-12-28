/* compiler: 1.2/base */
/* func_0200e1f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020280ec(u8 *);
extern void func_02024de8(u8 *, s32, s32);
extern void func_020392c8(u8 *);
extern s32 func_02034f40(u8 *);
extern void func_0203e280(u8 *, s32, s32);
extern s32 func_ov002_02193e98(u8 *);
extern s32 func_020351a0(u8 *);
extern void func_0202f960(u8 *);

void func_0200e170(u8 *p) {
    s32 uVar1;
    s32 iVar2;

    uVar1 = func_020280ec(p);
    func_02024de8(p, 11, -((s32) ((((s64) (s32) (uVar1)) * (s64) (93) + 0x800) >> 12)));
    func_020392c8(p);
    iVar2 = func_02034f40(p);
    if (iVar2 != 0) {
        func_0203e280(p, 2, 1);
        if (*(s16 *) (iVar2 + 0x90) == 4) {
            goto b4;
        }
        if (*(s16 *) (iVar2 + 0x90) != 7) {
            goto done;
        }
        goto b7;
    b4:
        if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
            *(s32 *) (p + 0x188) = 1;
        }
        goto done;
    b7:
        if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
            *(s32 *) (p + 0x188) = 8;
        }
    done:
        iVar2 = func_ov002_02193e98(p);
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_020351a0(p);
    if (iVar2 == 0) {
        return;
    }
    func_0202f960(p);
}
