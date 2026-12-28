/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02186308 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern u32 func_0203527c(u8 *p);
extern u32 func_02026e58(u8 *p);
extern void func_ov003_02187fc0(u8 *p, u32 v);
extern u32 func_0203e4e8(u8 *p, u32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02182278(u8 *param_1) {
    u32 r6;
    u32 r4;
    u8 old;
    r4 = func_0203527c(param_1);
    r6 = func_02026e58(param_1);
    func_ov003_02187fc0(param_1, r6);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    if (r6 != 0) {
        old = SwapByte(1, (u8 *) (param_1 + 185));
    } else {
        old = SwapByte(0, (u8 *) (param_1 + 185));
    }
    if (r4 != 0) {
        func_0203e4e8(param_1, 241);
        return;
    }
}
