/* compiler: 1.2/base */
/* func_ov003_02194e0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern int func_02026000(int p);
extern int func_02035294(int p, int a);
extern void func_02025ef4(int p);
extern int func_020352c0(int p, int a);
extern u32 func_020280ec(int p);
extern int func_02035ff4(int p);
extern int func_0210bebc(int p);
extern void func_02036fbc(int p, int a);
extern int func_020351a0(int p);
extern void func_ov002_02193b94(int p, int a);

void func_ov002_02190df0(int param_1) {
    int iVar2;
    int bVar1;
    u32 uVar3;
    int iVar4;

    if (*(s8 *) (param_1 + 0xb9) == 0) {
        func_02026000(param_1);
    } else {
        iVar2 = func_02035294(param_1, 0x15);
        if (iVar2 != 0) {
            func_02025ef4(param_1);
        }
    }
    iVar2 = func_020352c0(param_1, 0x18);
    if (iVar2 != 0) {
        uVar3                      = func_020280ec(param_1);
        *(u32 *) (param_1 + 0x25c) = ((u32) ((s32) (((s64) (s32) (uVar3) * (s64) (s32) (-80) + 0x800) >> 12)));
        *(u32 *) (param_1 + 0x264) = 0 - (*(u32 *) (param_1 + 0x25c) << 4);
    }
    iVar2 = func_02035ff4(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && func_0210bebc(iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar2 + 0xbc);
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
            *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x26c);
            func_02036fbc(param_1, 0x100);
        }
    }
    iVar4 = func_020351a0(param_1);
    func_ov002_02193b94(param_1, iVar4);
}
