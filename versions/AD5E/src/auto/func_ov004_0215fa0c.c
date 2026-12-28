/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov004_0216194c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

extern void func_ov004_0215fb3c(void);
extern void func_ov004_0215fd74(u32 a, u32 b);

void func_ov004_0215fa0c(u32 param_1, u32 param_2) {
    Unk1 *P;
    u8 *X;
    s32 iVar5;
    u32 uVar6;
    u32 uVar8;
    u8 *q;

    P     = (Unk1 *) (((Obj *) data_ov004_0216e3e0)->unk_36c4);
    iVar5 = P->unk_08;
    q     = (u8 *) P + iVar5 * 2;
    uVar6 = q[8];
    uVar8 = q[9];
    if (iVar5 > 1) {
        if (param_1 == uVar6 - 1 || param_1 == uVar6 + 1) {
            if (param_2 == uVar8 - 1 || param_2 == uVar8 + 1) {
                func_ov004_0215fb3c();
            }
        }
    }
    func_ov004_0215fd74(param_1, param_2);
    X                                     = (u8 *) data_ov004_0216e3e0;
    *(X + *(X + 0x33ba) + 0x3000 + 0x3bb) = 0x30;
    *((u8 *) data_ov004_0216e3e0 + (u32) * ((u8 *) data_ov004_0216e3e0 + 0x33ba) * 2 + 0x3000 + 0x3c1) = (u8) param_1;
    *((u8 *) data_ov004_0216e3e0 + (u32) * ((u8 *) data_ov004_0216e3e0 + 0x33ba) * 2 + 0x3000 + 0x3c2) = (u8) param_2;
    *((u8 *) data_ov004_0216e3e0 + 0x3000 + 0x3ba) = *((u8 *) data_ov004_0216e3e0 + 0x33ba) + 1;
    if (*((u8 *) data_ov004_0216e3e0 + 0x33ba) >= 6) {
        *((u8 *) data_ov004_0216e3e0 + 0x33ba) = 0;
    }
}
