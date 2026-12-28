/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02053e84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021c7c(u8 *);
extern u8 func_02020c80(u8 *);
extern void func_020271bc(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02053b64(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x10d;
    SwapByte(1, param_1 + 151);
    func_02021c7c(param_1);
    func_02020c80(param_1);
    func_020271bc(param_1);
}
