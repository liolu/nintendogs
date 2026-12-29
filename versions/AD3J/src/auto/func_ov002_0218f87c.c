/* compiler: 1.2/base */
/* func_ov003_02194e0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern int func_0202fc78(int p);
extern int func_0203ec0c(int p, int a);
extern void func_0202fa7c(int p);
extern int func_0203ec38(int p, int a);
extern u32 func_02031a64(int p);
extern int func_0203f96c(int p);
extern int func_02071654(int p);
extern void func_02040934(int p, int a);
extern int func_0203eb18(int p);
extern void func_ov002_021929d4(int p, int a);

void func_ov002_0218f87c(int param_1) {
    int iVar2;
    int bVar1;
    u32 uVar3;
    int iVar4;

    if (*(s8 *) (param_1 + 0xb9) == 0) {
        func_0202fc78(param_1);
    } else {
        iVar2 = func_0203ec0c(param_1, 0x15);
        if (iVar2 != 0) {
            func_0202fa7c(param_1);
        }
    }
    iVar2 = func_0203ec38(param_1, 0x18);
    if (iVar2 != 0) {
        uVar3                      = func_02031a64(param_1);
        *(u32 *) (param_1 + 0x25c) = ((u32) ((s32) (((s64) (s32) (uVar3) * (s64) (s32) (-80) + 0x800) >> 12)));
        *(u32 *) (param_1 + 0x264) = 0 - (*(u32 *) (param_1 + 0x25c) << 4);
    }
    iVar2 = func_0203f96c(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && func_02071654(iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar2 + 0xbc);
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
            *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x26c);
            func_02040934(param_1, 0x100);
        }
    }
    iVar4 = func_0203eb18(param_1);
    func_ov002_021929d4(param_1, iVar4);
}
