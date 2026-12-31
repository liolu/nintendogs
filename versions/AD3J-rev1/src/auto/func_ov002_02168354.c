/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216c6f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, s32 a, s32 b);
extern void func_0202d6f8(u8 *p, s32 a);

static inline void SwapByteR1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02168354(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 0x70;
    ((Obj *) param_1)->unk_152 = 0x30;
    SwapByteR1(9, param_1 + 0xac);
    SwapByteR1(9, param_1 + 0xb1);
    SwapByteR1(3, param_1 + 0xb0);
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_02023610(param_1, 5, 1);
    func_0202d6f8(param_1, 5);
}
