/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e330 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202f754(u8 *p);
extern u8 func_0202f4d0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov002_02169b68(u8 *param_1) {
    u8 *q                      = (u8 *) (param_1 + 0xac);
    ((Obj *) param_1)->unk_152 = 360;
    SwapByte(2, q);
    func_0202f754(param_1);
    return func_0202f4d0(param_1);
}
