/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d408 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x484];
    u32 unk_484;
} Unk1;

extern void func_02026bf8(u8 *);
extern u8 func_02025c20(u8 *);

typedef struct {
    u8 unk_00[0x93];
    u8 lock;
    u8 unk_94[0xbe];
    u16 state;
    u16 field2;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov004_0216d328(u8 *param_1) {
    ((Obj *) param_1)->state  = 0x182;
    ((Obj *) param_1)->field2 = 48;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_02026bf8(param_1);
    func_02025c20(param_1);
    ((Unk1 *) param_1)->unk_484 = 0;
}
