/* compiler: 1.2/base */
/* func_ov003_02178a24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Trip {
    u32 w[3];
} Trip;

extern u8 *data_0214a670;
extern int func_0203ec38(u8 *p, int v);
extern int func_02031a64(u8 *p);
extern int func_0203ec0c(u8 *p, int v);
extern void func_0204dde8(u32 *p);
extern void func_020cdc6c(u8 *a, void *b, void *c, void *d);
extern void func_02040934(u8 *p, int v);
extern void func_0202c4b0(u8 *p);
extern int func_0203eb18(u8 *p);
extern void func_ov002_0217466c(u8 *p, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k);

void func_ov002_021734b4(u8 *param_1) {
    int iVar1;
    u32 uVar2;
    int iVar3;
    u32 auStack_18[3];

    iVar1 = func_0203ec38(param_1, 0x12);
    if (iVar1 != 0) {
        uVar2                      = func_02031a64(param_1);
        *(s32 *) (param_1 + 0x25c) = (s32) (((s64) (s32) uVar2 * -109 + 0x800) >> 12);
        *(s32 *) (param_1 + 0x264) = *(s32 *) (param_1 + 0x25c) * -15;
    }
    iVar1 = func_0203ec0c(param_1, 0x30);
    func_0204dde8(auStack_18);
    func_020cdc6c(data_0214a670, param_1 + 0x26c, param_1 + 0x2f4, auStack_18);
    *(Trip *) (param_1 + 0x278) = *(Trip *) (param_1 + 0x26c);
    *(Trip *) (param_1 + 0x3d8) = *(Trip *) (param_1 + 0x26c);
    func_02040934(param_1, 0x300);
    func_0202c4b0(param_1);
    iVar3 = func_0203eb18(param_1);
    func_ov002_0217466c(param_1, 0, 0, 1, 1, iVar1, 0, iVar3, 0x30, 0, 3, 0);
}
