/* compiler: 1.2/base */
/* func_ov003_02194b94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern void func_02026000(u8 *p);
extern s32 func_02035294(u8 *p, s32 a);
extern void func_02025ef4(u8 *p);
extern s32 func_020352c0(u8 *p, s32 a);
extern s32 func_020280ec(u8 *p);
extern u8 *func_02035ff4(u8 *p);
extern s32 func_0210beb4(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_ov002_02193b94(u8 *p, s32 a);

void func_ov002_02190b78(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 uVar3;
    u8 *q;

    if (*(s8 *) (param_1 + 0xb9) == 0) {
        func_02026000(param_1);
    } else {
        iVar2 = func_02035294(param_1, 8);
        if (iVar2 != 0) {
            func_02025ef4(param_1);
        }
    }
    iVar2 = func_020352c0(param_1, 10);
    if (iVar2 != 0) {
        uVar3                      = func_020280ec(param_1);
        *(s32 *) (param_1 + 0x25c) = ((s32) (((s64) (uVar3) * (-64) + 0x800) >> 12));
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -16;
    }
    q = func_02035ff4(param_1);
    if (q != 0) {
        if (*(s16 *) (q + 0x90) == 0 || *(s16 *) (q + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (q + 0x94) == 0x35 && func_0210beb4(q) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (q + 0xbc);
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
            *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x26c);
            func_02036fbc(param_1, 0x100);
        }
    }
    func_ov002_02193b94(param_1, func_020351a0(param_1));
}
