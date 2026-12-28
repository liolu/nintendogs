/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165804 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033d98(u8 *p);
extern void func_ov003_02169ecc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021617e4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    ((Obj *) param_1)->unk_154 = 7;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    SwapByte(9, (u8 *) (param_1 + 0x98));
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02033d98(param_1);
    func_ov003_02169ecc(param_1);
}
