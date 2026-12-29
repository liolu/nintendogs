/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_0202643c(u8 *a);
void func_020257ac(u8 *a);
void func_02033d7c(u8 *a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021614d0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0xa4;
    SwapByte(19, (u8 *) (param_1 + 0xac));
    func_0202643c(param_1);
    func_020257ac(param_1);
    func_02033d7c(param_1);
}
