/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021656a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02026494(u8 *p);
void func_02025548(u8 *p);
void func_02034198(u8 *p);
void func_ov003_0216dd84(u8 *p);

void func_ov003_02165504(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x17e;
    SwapByte(7, param_1 + 147);
    SwapByte(5, param_1 + 152);
    SwapByte(1, param_1 + 151);
    func_02026494(param_1);
    func_02025548(param_1);
    func_02034198(param_1);
    func_ov003_0216dd84(param_1);
}
