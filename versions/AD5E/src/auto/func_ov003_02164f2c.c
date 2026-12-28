/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166e6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
extern void func_02020758(u8 *p);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02164f2c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x68;
    SwapB(13, (u8 *) (param_1 + 147));
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
