/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fb50 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;
extern void func_02026bcc(u8 *p);
extern u8 func_02025a2c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0201fb6c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x3d;
    SwapB(2, (u8 *) (param_1 + 0xb0));
    func_02026bcc(param_1);
    func_02025a2c(param_1);
    func_02023610(param_1, 45, 2);
}
