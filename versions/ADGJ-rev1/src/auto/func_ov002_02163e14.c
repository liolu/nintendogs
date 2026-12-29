/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021681e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x354];
    u32 unk_484;
} Obj;

extern void func_02026420(u8 *);
extern u8 func_0202554c(u8 *);
extern void func_0202bd84(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02163e14(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0xf6;
    SwapByte(1, param_1 + 0xb0);
    func_02026420(param_1);
    func_0202554c(param_1);
    ((Obj *) param_1)->unk_484 = 0;
    func_0202bd84(param_1);
}
