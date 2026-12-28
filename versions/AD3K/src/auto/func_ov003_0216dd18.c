/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fc78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_020215c4(int a);
extern void func_02020674(int a);
extern void func_0201e724(int a, int b, int c);
extern void func_02028bf4(int a, int b);

void func_ov003_0216dd18(int param_1) {
    u16 k               = 35;
    u8 *q               = (u8 *) param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapByte(4, (u8 *) param_1 + 151);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_0201e724(param_1, 0x17, 1);
    func_02028bf4(param_1, 1);
}
