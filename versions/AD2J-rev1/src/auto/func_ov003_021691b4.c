/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;

void func_02026a54(u8 *a);
void func_02025b58(u8 *a);
void func_ov003_021680fc(u8 *a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021691b4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 19;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    func_02026a54(param_1);
    func_02025b58(param_1);
    func_ov003_021680fc(param_1);
}
