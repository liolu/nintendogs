/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fac8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;

void func_02026bcc(u8 *a);
void func_020254f0(u8 *a);
void func_02023610(u8 *a, s32 b, s32 c);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201fbf4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 13;
    SwapByte(2, param_1 + 0xb0);
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_02023610(param_1, 0x2c, 2);
}
