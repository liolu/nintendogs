/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166fe0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x354];
    u32 unk_484;
} Obj;

extern void func_0202fd98(u8 *p);
extern u8 func_0202eec4(u8 *p);
extern void func_020356fc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02162c10(u8 *p) {
    ((Obj *) p)->unk_152 = 0xf5;
    SwapByte(1, (u8 *) (p + 0xb0));
    func_0202fd98(p);
    func_0202eec4(p);
    ((Obj *) p)->unk_484 = 1;
    func_020356fc(p);
}
