/* compiler: 1.2/base */
/* func_ov906_0216204c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;
extern u32 func_02015d64(s32 a, s32 b);
extern u8 *func_01ffda04(s32 a);
extern s32 func_020417a8(u8 *p);

s32 func_ov005_0215caa8(void) {
    u32 iVar1;
    u8 *iVar2;
    s32 r;

    iVar1 = func_02015d64(0x11, 0);
    iVar2 = func_01ffda04((s32) * (s8 *) (data_0214a674 + 11));
    if (iVar1 != 0 && iVar2 != NULL) {
        r = func_020417a8(iVar2);
        switch (r) {
            case 0:
                return (s16) * (u32 *) (iVar1 + 0x20);
            case 1:
                return (s16) * (u32 *) (iVar1 + 0x24);
            case 2:
                return (s16) * (u32 *) (iVar1 + 0x28);
        }
    }
    return 0;
}
