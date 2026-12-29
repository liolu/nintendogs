/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_0218280c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02026e30(u8 *p);
extern void func_ov002_02187df0(u8 *p, s32 n);
extern void func_ov002_021879a8(u8 *p, u32 n);
extern s32 func_0202986c(u8 *p, u32 a, u32 b, u32 c);
extern void func_0203e2b8(u8 *p, u32 n);
extern void func_ov002_0218a100(u8 *p, u32 n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u32 func_ov002_02180884(u8 *param_1, u32 param_2, u32 param_3, s32 param_4, s32 param_5) {
    s32 iVar1;
    iVar1 = func_02026e30(param_1);
    func_ov002_02187df0(param_1, iVar1);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    func_ov002_021879a8(param_1, param_2);
    if (iVar1 != 0) {
        SwapByte(1, (u8 *) (param_1 + 0xa2));
    } else {
        SwapByte(0, (u8 *) (param_1 + 0xa2));
    }
    iVar1 = func_0202986c(param_1, param_2, param_3, 0);
    if (iVar1 != 0) {
        return 1;
    }
    if (param_4 != 0) {
        func_0203e2b8(param_1, (s16) (param_2 + 0xec));
        return 1;
    }
    if (param_5 != 0) {
        func_ov002_0218a100(param_1, param_2);
        return 1;
    }
    return 0;
}
