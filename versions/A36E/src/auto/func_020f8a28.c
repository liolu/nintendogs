/* compiler: 1.2/base */
/* func_0211c52c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern u8 data_02154ae0[];
extern void func_020ee26c(s32 a, s32 b, s32 c);
extern s32 func_020927a8(void);
extern void func_02094fe0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e5c04(void);
extern void func_020e5cc8(void);
extern void func_020e4840(void);
extern void func_020e57f0(s32 a);

void func_020f8a28(u8 *param_1) {
    u32 *piVar3;
    s32 iVar2;

    *(u32 *) param_1         = 0;
    *(u32 *) (param_1 + 0xc) = 0;
    piVar3                   = (u32 *) (param_1 + 0xb08);
    if (*(s32 *) (*(u8 **) data_02154940 + 0xbc) == 0x17) {
        func_020ee26c(20, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
    }
    if (*piVar3 == 0) {
        iVar2 = func_020927a8();
        if (iVar2 == 0 && *(u32 *) data_02154ae0 == 0) {
            func_02094fe0(8, 0x235a, 0, 0, 0);
            *(u16 *) (*(u8 **) data_02154940 + 0xff84) = 0x10;
            *(u32 *) data_02154ae0                     = 1;
            *(u32 *) (param_1 + 8)                     = 1;
        } else {
            func_02094fe0(8, 0x238c, 0, 0, 1);
        }
        *piVar3 = 1;
    }
    iVar2 = func_020927a8();
    if (iVar2 != 0) {
        func_020e5cc8();
    } else {
        func_020e5c04();
    }
    func_020e4840();
    func_020e57f0(0);
}
