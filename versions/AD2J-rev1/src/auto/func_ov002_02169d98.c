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

extern void func_02026b54(u8 *p);
extern void func_02025a2c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov002_02169d98(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x14c;
    SwapByte(5, param_1 + 0xac);
    SwapByte(1, param_1 + 0xb1);
    func_02026b54(param_1);
    func_02025a2c(param_1);
    func_02023610(param_1, 79, 1);
    ((Obj *) param_1)->unk_46c = 500;
    ((Obj *) param_1)->unk_470 = 0xffffffff;
}
