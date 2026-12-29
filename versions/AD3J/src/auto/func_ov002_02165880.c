/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169c58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x50];
    u16 unk_52;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_0202fe14(int a);
extern void func_0202eec4(int a);
extern void func_0202cf88(int a, int b, int c);
extern void func_02037070(int a, int b);

void func_ov002_02165880(int param_1) {
    u16 k               = 35;
    u8 *q               = (u8 *) param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapByte(4, (u8 *) param_1 + 0xb0);
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_0202cf88(param_1, 0x17, 1);
    func_02037070(param_1, 1);
}
