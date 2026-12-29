/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov017_0215d408 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Obj;

extern u8 *func_ov017_02157738(u8 *p);
extern void func_ov017_02157ed0(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov017_02157e68(u8 *param_1) {
    u8 *r0;

    r0 = func_ov017_02157738(param_1);
    if (r0 != 0) {
        ((Obj *) r0)->unk_24 = 512;
        ((Obj *) r0)->unk_28 = 4096;
        ((Obj *) r0)->unk_2c = 128;
    }
    r0 = func_ov017_02157738(param_1);
    if (r0 != 0) {
        ((Obj *) r0)->unk_20 = ((Obj *) r0)->unk_20 & ~1;
        SwapByte(*(r0 + 1) & ~1, r0 + 1);
    }
    func_ov017_02157ed0(param_1);
}
