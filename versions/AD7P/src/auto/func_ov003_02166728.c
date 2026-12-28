/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166808 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c1c(u8 *);
extern u8 func_020255b8(u8 *);
extern void func_020207d8(u8 *);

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

void func_ov003_02166728(u8 *param_1) {
    ((Obj *) param_1)->state = 0x18a;
    SwapByte(14, param_1 + 147);
    func_02026c1c(param_1);
    func_020255b8(param_1);
    func_020207d8(param_1);
}
