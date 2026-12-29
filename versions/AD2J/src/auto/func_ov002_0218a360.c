/* compiler: 1.2/base */
/* func_ov003_0218f77c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_021554c8;
extern u32 data_0214a670;
extern u32 data_021554b0;
extern int func_0203f96c(int p);
extern void func_02042870(int p);
extern void func_020cdcec(u32 a, void *b, void *c);
extern void func_02040934(int p, int a);
extern int func_02071654(int p);
extern void func_02047c30(int p, int a);
extern void func_0203f798(int p);

void func_ov002_0218a360(int param_1) {
    int iVar4;
    int bVar1;

    iVar4 = func_0203f96c(param_1);
    if (iVar4 != 0) {
        func_02042870(param_1);
        *(T3 *) (param_1 + 0x278) = *(T3 *) (*(u8 **) ((u8 *) *(u32 *) &data_021554c8 + 0x1c) + 0x30);
        func_020cdcec(data_0214a670, (void *) (param_1 + 0x3d8), (void *) (param_1 + 0x300));
        *(u32 *) (param_1 + 0x3dc) = *(u32 *) (param_1 + 0x3dc) + 0x4000;
        func_02040934(param_1, 0x300);
    }
    *(u32 *) (param_1 + 0x260) = 0;
    *(u32 *) (param_1 + 0x264) = 0;
    *(u32 *) (param_1 + 0x268) = 0;
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) *(u32 *) &data_021554b0 == 0x8003) {
        return;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        return;
    }
    if (iVar4 != 0) {
        if (*(s16 *) (iVar4 + 0x90) == 0 || *(s16 *) (iVar4 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar4 + 0x94) == 0x35 && func_02071654(iVar4) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            return;
        }
    }
    func_02047c30(param_1, 0x5d);
    func_0203f798(param_1);
}
