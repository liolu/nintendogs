/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164390 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02025e44(u32 p);
extern void func_02025d84(u32 p);

static inline void SwapByteRd1(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021642b0(u32 param_1) {
    u8 *p                = (u8 *) param_1;
    ((Obj *) p)->unk_152 = 0x156;
    ((Obj *) p)->unk_156 = 1;
    SwapByteRd1(12, (u8 *) (p + 0x93));
    SwapByteRd1(1, (u8 *) (p + 0x98));
    SwapByteRd1(1, (u8 *) (p + 0x97));
    func_02025e44(param_1);
    func_02025d84(param_1);
    *(vu32 *) ((u8 *) p + 0x948) = *(vu32 *) ((u8 *) p + 0x948) | 4;
}
