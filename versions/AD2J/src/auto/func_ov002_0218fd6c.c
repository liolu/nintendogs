/* compiler: 1.2/base */
/* func_ov003_021952fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern void func_0202fc78(int p);
extern int func_0203ebe0(int p, int a);
extern void func_02030018(int p);
extern void func_0202fa7c(int p);
extern int func_0203f96c(int p);
extern int func_02071654(int p);
extern void func_02040934(int p, u32 a);
extern int func_0203eb18(int p);
extern void func_ov002_021929d4(int p, int a);

void func_ov002_0218fd6c(int param_1) {
    int iVar2;
    int bVar1;
    u32 uVar6;

    if (*(s8 *) (param_1 + 0xb9) == 0) {
        func_0202fc78(param_1);
        uVar6 = 0x100;
    } else {
        iVar2 = func_0203ebe0(param_1, 19);
        if (iVar2 != 0) {
            func_0202fa7c(param_1);
            uVar6 = 0x112;
        } else {
            func_02030018(param_1);
            uVar6 = 0x100;
        }
    }
    iVar2 = func_0203f96c(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 144) == 0 || *(s16 *) (iVar2 + 144) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 148) == 53 && func_02071654(iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 620)   = *(T3 *) (iVar2 + 188);
            *(T3 *) (param_1 + 632)   = *(T3 *) (param_1 + 620);
            *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 620);
            func_02040934(param_1, uVar6);
        }
    }
    iVar2 = func_0203eb18(param_1);
    func_ov002_021929d4(param_1, iVar2);
}
