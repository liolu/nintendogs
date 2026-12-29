/* compiler: 1.2/base */
/* func_0200e1f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(u8 *);
extern void func_0202e760(u8 *, s32, s32);
extern void func_02042c40(u8 *);
extern s32 func_0203e8b8(u8 *);
extern void func_02047bf8(u8 *, s32, s32);
extern s32 func_ov002_02192cd8(u8 *);
extern s32 func_0203eb18(u8 *);
extern void func_020392d8(u8 *);

void func_02017ae8(u8 *p) {
    s32 uVar1;
    s32 iVar2;

    uVar1 = func_02031a64(p);
    func_0202e760(p, 11, -((s32) ((((s64) (s32) (uVar1)) * (s64) (93) + 0x800) >> 12)));
    func_02042c40(p);
    iVar2 = func_0203e8b8(p);
    if (iVar2 != 0) {
        func_02047bf8(p, 2, 1);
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
        iVar2 = func_ov002_02192cd8(p);
    } else {
        iVar2 = 0;
    }
    if (iVar2 != 0) {
        return;
    }
    iVar2 = func_0203eb18(p);
    if (iVar2 == 0) {
        return;
    }
    func_020392d8(p);
}
