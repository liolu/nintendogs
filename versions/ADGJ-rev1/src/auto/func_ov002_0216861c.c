/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c620 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u8 pad_152[0x2];
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, s32 a, s32 b);
extern void func_0202d6f8(u8 *p, s32 n);

static inline void SwapOld(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0216861c(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 0x18a;
    SwapOld(9, (u8 *) (param_1 + 172));
    SwapOld(9, (u8 *) (param_1 + 177));
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_02023610(param_1, 7, 1);
    func_0202d6f8(param_1, 7);
}
