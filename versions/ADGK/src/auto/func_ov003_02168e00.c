/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ad60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021564(u8 *p);
extern void func_020208d4(u8 *p);
extern void func_0202f268(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02168e00(u8 *p) {
    ((Obj *) p)->unk_152 = 0x99;
    SwapByte(19, (u8 *) (p + 0x93));
    func_02021564(p);
    func_020208d4(p);
    func_0202f268(p);
}
