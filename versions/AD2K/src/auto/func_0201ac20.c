/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201ac30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02021cf4(u8 *p);
extern u8 func_02020b54(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0201ac20(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x3d;
    SwapB(2, (u8 *) (param_1 + 151));
    func_02021cf4(param_1);
    func_02020b54(param_1);
    func_0201e724(param_1, 45, 2);
}
