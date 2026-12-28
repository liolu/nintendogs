/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02169d34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020215c4(u8 *);
extern u8 func_02020674(u8 *);

typedef struct {
    u8 unk_00[0x93];
    u8 lock;
    u8 unk_94[0xbe];
    u16 state;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov005_02167dd4(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->state = 348;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 153);
    SwapByte(2, param_1 + 151);
    func_020215c4(param_1);
    uVar1 = func_02020674(param_1);
    return uVar1;
}
