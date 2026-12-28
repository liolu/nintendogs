/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a4e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;

void func_02026564(int a);
void func_02025614(int a);
void func_0202db94(int a, int b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02168584(int param_1) {
    s16 k;
    u8 *q;
    k                   = 118;
    q                   = (u8 *) param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapByte(1, (u8 *) (param_1 + 151));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 5);
}
