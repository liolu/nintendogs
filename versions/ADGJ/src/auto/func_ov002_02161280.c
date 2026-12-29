/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166788 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    s16 unk_152;
} Obj;

extern void func_020304cc(u8 *p);
extern u8 func_0202ee68(u8 *p);
extern void func_0202a100(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02161280(u8 *p) {
    ((Obj *) p)->unk_152 = 0x189;
    SwapByte(14, (u8 *) (p + 0xac));
    func_020304cc(p);
    func_0202ee68(p);
    func_0202a100(p);
}
