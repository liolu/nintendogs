/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02169b94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

void func_0202649c(u8 *p);
void func_0202554c(u8 *p);
void func_02023610(u8 *p, s32 a, s32 b);
void func_0202d6f8(u8 *p, s32 v);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02167c78(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 79;
    ((Obj *) param_1)->unk_152 = 48;
    SwapByte(9, param_1 + 0xac);
    SwapByte(9, param_1 + 0xb1);
    SwapByte(3, param_1 + 0xb0);
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_02023610(param_1, 4, 1);
    func_0202d6f8(param_1, 4);
}
