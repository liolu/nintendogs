/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216f51c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x93];
    u8 unk_93;
    u8 pad_94[0x4];
    u8 unk_98;
    u8 pad_99[0x12];
    u8 unk_ab;
} Unk1;

extern void func_0202649c(u8 *p);
extern u8 func_0202554c(u8 *p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

typedef struct {
    u8 pad[0x150];
    u16 s0;
} Obj;

u8 func_ov004_021612f4(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 0x1b3;
    SwapB(5, (u8 *) p + 0xac);
    SwapB(5, (u8 *) p + 0xaa);
    func_0202649c((u8 *) p);
    return func_0202554c((u8 *) p);
}
