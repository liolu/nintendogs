/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_02026b54(u8 *a);
void func_0202554c(u8 *a);
void func_0202bd84(u8 *a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021638a8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 268;
    SwapByte(1, (u8 *) (param_1 + 0xb0));
    func_02026b54(param_1);
    func_0202554c(param_1);
    func_0202bd84(param_1);
}
