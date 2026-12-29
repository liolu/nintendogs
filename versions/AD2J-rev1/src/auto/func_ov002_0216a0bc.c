/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e4b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x108];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

extern void func_02025e7c(u8 *p);
extern void func_02025978(u8 *p);
extern void func_02033d7c(u8 *p);
extern s32 func_020280ec(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_0216a0bc(u8 *param_1) {
    s32 v;

    ((Obj *) param_1)->unk_152 = 0x173;
    SwapByte(5, param_1 + 0xac);
    func_02025e7c(param_1);
    func_02025978(param_1);
    func_02033d7c(param_1);
    v                          = func_020280ec(param_1);
    ((Obj *) param_1)->unk_25c = ((s32) (((s64) v * (-84) + 0x800) >> 12));
    ((Obj *) param_1)->unk_264 = ((Obj *) param_1)->unk_25c * -12;
}
