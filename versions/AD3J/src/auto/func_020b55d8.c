/* compiler: 1.2/base */
/* func_0211c52c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern u8 data_02155420[];
extern void func_020f253c(s32 a, s32 b, s32 c);
extern s32 func_02104860(void);
extern void func_021071f0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ea17c(void);
extern void func_020ea240(void);
extern void func_020e8e28(void);
extern void func_020e9d68(s32 a);

void func_020b55d8(u8 *param_1) {
    u32 *piVar3;
    s32 iVar2;

    *(u32 *) param_1         = 0;
    *(u32 *) (param_1 + 0xc) = 0;
    piVar3                   = (u32 *) (param_1 + 0x950);
    if (*(s32 *) (*(u8 **) data_021554e8 + 0xbc) == 0x17) {
        func_020f253c(20, *(s16 *) (param_1 + 0x888), *(s16 *) (param_1 + 0x88a));
    }
    if (*piVar3 == 0) {
        iVar2 = func_02104860();
        if (iVar2 == 0 && *(u32 *) data_02155420 == 0) {
            func_021071f0(8, 0x235a, 0, 0, 0);
            *(u16 *) (*(u8 **) data_021554e8 + 0xfcc8) = 0x10;
            *(u32 *) data_02155420                     = 1;
            *(u32 *) (param_1 + 8)                     = 1;
        } else {
            func_021071f0(8, 0x238c, 0, 0, 1);
        }
        *piVar3 = 1;
    }
    iVar2 = func_02104860();
    if (iVar2 != 0) {
        func_020ea240();
    } else {
        func_020ea17c();
    }
    func_020e8e28();
    func_020e9d68(0);
}
