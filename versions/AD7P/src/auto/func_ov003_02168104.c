/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021681e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x330];
    u32 unk_484;
} Obj;

extern void func_020264e8(u8 *);
extern u8 func_02025614(u8 *);
extern void func_0202c15c(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02168104(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0xf6;
    SwapByte(1, param_1 + 151);
    func_020264e8(param_1);
    func_02025614(param_1);
    ((Obj *) param_1)->unk_484 = 0;
    func_0202c15c(param_1);
}
