/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021716f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);
extern void func_02028bf4(u8 *p, s32 n);

static inline void SwapOld(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216f794(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 26;
    ((Obj *) param_1)->unk_154 = 48;
    SwapOld(9, (u8 *) (param_1 + 147));
    SwapOld(9, (u8 *) (param_1 + 152));
    SwapByte(3, (u8 *) (param_1 + 151));
    func_020215c4(param_1);
    func_02020674(param_1);
    func_0201e724(param_1, 9, 1);
    func_02028bf4(param_1, 1);
}
