/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218896c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02035370(u8 *p, s32 a);
extern s32 func_02026e58(u8 *p);
extern void func_ov003_02187fc0(u8 *p, s32 a);
extern s32 func_0202c264(u8 *p, s32 a);
extern s32 func_020298a4(u8 *p, s32 a, s32 b, s32 c);
extern void func_0203e4e8(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021848dc(u8 *param_1) {
    s32 flag;
    s32 iVar2;
    s32 iVar3;
    u32 one;
    u32 zero;

    iVar2 = func_02035370(param_1, 7);
    iVar3 = func_02026e58(param_1);
    func_ov003_02187fc0(param_1, iVar3);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar3 != 0) {
        SwapByte(one, (u8 *) (param_1 + 0xb9));
    } else {
        SwapByte(zero, (u8 *) (param_1 + 0xb9));
    }
    if (func_0202c264(param_1, 3) != 0) {
        flag = 1;
        goto test;
    }
    flag = (func_020298a4(param_1, 3, 0x1f, 0) != 0);
test:
    if (flag == 0) {
        if (iVar2 != 0) {
            func_0203e4e8(param_1, 0x16a);
        }
    }
}
