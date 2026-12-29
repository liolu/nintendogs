/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e18c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
    u8 unk_154[0x33c];
    u32 unk_46c;
    u32 unk_470;
} Obj;

extern void func_020304cc(u8 *p);
extern void func_0202f3a4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02168bd8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x14c;
    SwapByte(5, param_1 + 0xac);
    SwapByte(1, param_1 + 0xb1);
    func_020304cc(param_1);
    func_0202f3a4(param_1);
    func_0202cf88(param_1, 79, 1);
    ((Obj *) param_1)->unk_46c = 500;
    ((Obj *) param_1)->unk_470 = 0xffffffff;
}
