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

extern void func_0202f7f4(u8 *p);
extern void func_0202f2f0(u8 *p);
extern void func_0203d6f4(u8 *p);
extern s32 func_02031a64(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02168efc(u8 *param_1) {
    s32 v;

    ((Obj *) param_1)->unk_152 = 0x173;
    SwapByte(5, param_1 + 0xac);
    func_0202f7f4(param_1);
    func_0202f2f0(param_1);
    func_0203d6f4(param_1);
    v                          = func_02031a64(param_1);
    ((Obj *) param_1)->unk_25c = ((s32) (((s64) v * (-84) + 0x800) >> 12));
    ((Obj *) param_1)->unk_264 = ((Obj *) param_1)->unk_25c * -12;
}
