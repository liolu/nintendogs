/* compiler: 1.2/base */
/* func_02045674 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct Tri {
    u32 a;
    u32 b;
    u32 c;
} Tri;

extern s32 func_0203fa18(u8 *p);
extern void func_02042870(u8 *p);
extern void func_02030f94(s32 a, u32 *b);
extern void func_02040934(u8 *p, s32 v);
extern u32 func_02031a64(u8 *p);
extern void func_0202e9ac(u8 *p, s32 a, s32 b, u32 c);
extern s32 func_0203ec0c(u8 *p, s32 a);
extern void func_0203921c(u8 *p);

void func_0204e8c0(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;

    iVar1 = func_0203fa18(param_1);
    if (iVar1 != 0) {
        func_02042870(param_1);
        func_02030f94(iVar1, (u32 *) (param_1 + 0x278));
        *(Tri *) (param_1 + 0x3d8) = *(Tri *) (param_1 + 0x278);
        func_02040934(param_1, 0x300);
    }
    uVar2 = func_02031a64(param_1);
    func_0202e9ac(param_1, 5, 0x11, (u32) (((s64) (s32) uVar2 * -630 + 0x800) >> 12));
    iVar1 = func_0203ec0c(param_1, 0x1a);
    if (iVar1 != 0) {
        func_0203921c(param_1);
    }
}
