/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201ffcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_02030544(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_0202cf88(u8 *p, s32 a, s32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02029960(u8 *p) {
    ((Obj *) p)->unk_152 = 0x113;
    SwapByte(4, (u8 *) (p + 0xb0));
    func_02030544(p);
    func_0202ee68(p);
    func_0202cf88(p, 0x34, 1);
}
