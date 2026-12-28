/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055bc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021b7c(u8 *p);
extern u32 func_02020c80(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u32 func_020558a4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 19;
    SwapByte(5, (u8 *) (param_1 + 147));
    SwapByte(9, (u8 *) (param_1 + 152));
    func_02021b7c(param_1);
    return func_02020c80(param_1);
}
