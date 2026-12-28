/* compiler: 1.2/base */
/* func_ov003_0218c3e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x1d];
    u8 unk_a9;
} Obj;

extern void func_0203e5e8(int p, int v);

u32 func_ov003_0218a4a0(Obj *param_1, int param_2, u16 param_3) {
    u32 *piVar;
    int iVar1;

    if (param_1->unk_8b == 2) {
        if (param_2 != 0) {
            goto LAB_else;
        }
        piVar  = ((u32 *) data_0214daa4);
        iVar1  = *piVar * 0x10dcd + 1;
        *piVar = iVar1;
        switch ((u16) ((u32) (iVar1 * 0x10000) >> 0x1e)) {
            case 0:
                func_0203e5e8((int) param_1, 0x356);
                return 1;
            case 1:
                func_0203e5e8((int) param_1, 0x357);
                return 1;
            case 2:
                func_0203e5e8((int) param_1, 0x358);
                return 1;
            case 3:
                func_0203e5e8((int) param_1, 0x359);
                return 1;
        }
    }
    goto LAB_tail;
LAB_else:
    func_0203e5e8((int) param_1, param_3);
    return 1;
LAB_tail: {
    u32 bv = param_1->unk_a9;
    if (bv >= 15) {
        return 0;
    }
    func_0203e5e8((int) param_1, (s16) bv);
}
    return 1;
}
