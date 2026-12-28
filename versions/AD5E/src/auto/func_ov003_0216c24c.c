/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e18c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x318];
    u32 unk_46c;
    u32 unk_470;
} Obj;

extern void func_02026b9c(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216c24c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 333;
    SwapByte(5, param_1 + 0x93);
    SwapByte(1, param_1 + 0x98);
    func_02026b9c(param_1);
    func_02025a74(param_1);
    func_02023644(param_1, 79, 1);
    ((Obj *) param_1)->unk_46c = 500;
    ((Obj *) param_1)->unk_470 = 0xffffffff;
}
