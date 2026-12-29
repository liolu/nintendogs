/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165ff4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x334];
    u32 unk_464;
} Obj;

void func_0202643c(u8 *p);
u32 func_020254f0(u8 *p);
void func_02033d7c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02161c7c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(2, (u8 *) (param_1 + 0xb0));
    func_0202643c(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    ((Obj *) param_1)->unk_464 = 1;
}
