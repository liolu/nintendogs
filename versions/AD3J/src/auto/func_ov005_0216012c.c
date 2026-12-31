/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_021656dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xc0];
    u8 unk_c0;
    u8 pad_c1[0x8f];
    u16 unk_150;
    u8 pad_152[0x336];
    u32 unk_488;
} Obj;

extern void func_02030018(u8 *p);
extern u32 func_0202f4d0(u8 *p);

static inline void SwapSix(u8 *p) {
    u32 v     = 6;
    *(u8 *) p = (u8) v;
}

static inline u8 SwapRet(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov005_0216012c(u8 *p) {
    u8 r;
    u32 one;
    ((Obj *) p)->unk_150 = 17;
    SwapSix(p + 0xb1);
    func_02030018(p);
    func_0202f4d0(p);
    one                  = 1;
    r                    = SwapRet(((Obj *) p)->unk_c0 & ~1, p + 0xc0);
    ((Obj *) p)->unk_488 = one;
}
