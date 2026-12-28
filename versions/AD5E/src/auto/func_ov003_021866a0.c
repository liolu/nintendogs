/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021885e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x1e];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

void func_02022b6c(u8 *p);
s32 func_02026e58(u8 *p);
void func_ov003_0218a110(u8 *p, s32 a);
s32 func_0202c2b8(u8 *p, s32 a);
s32 func_020298c0(u8 *p, s32 a, s32 b, s32 c);
void func_0203e5e8(u8 *p, s32 v);

static inline void SwapR(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov003_021866a0(u8 *param_1) {
    s32 bVar5;
    s32 bVar1;
    s32 iVar2;
    u32 uVar4;
    u32 one;
    u32 zero;

    bVar5 = 0;
    if (((Obj *) param_1)->unk_fc > 60) {
        uVar4                  = *(u32 *) data_0214daa4 * 0x10dcd + 1;
        *(u32 *) data_0214daa4 = uVar4;
        if ((u16) (((u32) (u16) uVar4 * 30) >> 16) == 0) {
            bVar5 = 1;
        }
    }
    func_02022b6c(param_1);
    iVar2 = func_02026e58(param_1);
    func_ov003_0218a110(param_1, iVar2);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar2 != 0) {
        SwapR(one, param_1 + 0xb9);
    } else {
        SwapR(zero, param_1 + 0xb9);
    }
    if (func_0202c2b8(param_1, 1) != 0) {
        bVar1 = 1;
        goto J;
    }
    bVar1 = (func_020298c0(param_1, 1, 31, 0) != 0);
J:
    if (bVar1) {
        return;
    }
    if (bVar5 == 0) {
        return;
    }
    func_0203e5e8(param_1, 366);
}
