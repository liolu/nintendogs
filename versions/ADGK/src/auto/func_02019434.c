/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02019444 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02020f04(u8 *p);
extern u8 func_02020d2c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02019434(u8 *p) {
    ((Obj *) p)->unk_152 = 0x167;
    SwapByte(5, (u8 *) (p + 0x93));
    func_02020f04(p);
    return func_02020d2c(p);
}
