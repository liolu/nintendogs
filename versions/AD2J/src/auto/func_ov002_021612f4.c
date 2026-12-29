/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

void func_020304cc(u8 *a);
void func_0202ee68(u8 *a);
void func_0202a100(u8 *a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021612f4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x188;
    SwapByte(14, (u8 *) (param_1 + 0xac));
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0202a100(param_1);
}
