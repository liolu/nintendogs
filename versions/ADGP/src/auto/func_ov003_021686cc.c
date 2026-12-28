/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216886c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_020264f4(u8 *p);
extern u8 func_020255a4(u8 *p);
extern void func_0202db24(u8 *p, u32 v);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021686cc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x50;
    SwapB(1, (u8 *) (param_1 + 151));
    func_020264f4(param_1);
    func_020255a4(param_1);
    func_0202db24(param_1, 4);
}
