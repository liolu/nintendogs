/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165b88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

extern void func_0202643c(u8 *p);
extern void func_020257ac(u8 *p);
extern void func_02033d7c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021617c0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x91;
    ((Obj *) param_1)->unk_156 = 0xe;
    SwapByte(19, (u8 *) (param_1 + 0xac));
    func_0202643c(param_1);
    func_020257ac(param_1);
    func_02033d7c(param_1);
}
