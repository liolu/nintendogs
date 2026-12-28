/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_021656dc_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_b0;
    u8 unk_b1[0xa1];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

extern void func_020217c8(u8 *p);
extern u32 func_02020c80(u8 *p);

static inline void SwapSix(u8 *p) {
    u32 v     = 6;
    *(u8 *) p = (u8) v;
}

static inline u8 SwapRet(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov006_021685dc(u8 *p) {
    u8 r;
    u32 one;
    ((Obj *) p)->unk_152 = 17;
    SwapSix(p + 152);
    func_020217c8(p);
    func_02020c80(p);
    one                  = 1;
    r                    = SwapRet(((Obj *) p)->unk_b0 & ~1, p + 0xb0);
    ((Obj *) p)->unk_464 = one;
}
