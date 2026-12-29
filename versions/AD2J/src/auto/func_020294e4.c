/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fb50 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;
extern void func_02030544(u8 *p);
extern u8 func_0202f3a4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020294e4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x3d;
    SwapB(2, (u8 *) (param_1 + 0xb0));
    func_02030544(param_1);
    func_0202f3a4(param_1);
    func_0202cf88(param_1, 45, 2);
}
