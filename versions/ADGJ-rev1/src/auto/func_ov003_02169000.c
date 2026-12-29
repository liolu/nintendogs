/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ae84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4a8];
    u32 unk_484;
} Unk1;

extern void func_02026b30(u8 *);
extern u8 func_02025b58(u8 *);

typedef struct {
    u8 unk_00[0x90];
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

void func_ov003_02169000(u8 *param_1) {
    ((Obj *) param_1)->state  = 0x181;
    ((Obj *) param_1)->field2 = 0x30;
    SwapByte(5, param_1 + 0xac);
    SwapByte(1, param_1 + 0xb1);
    func_02026b30(param_1);
    func_02025b58(param_1);
    ((Unk1 *) param_1)->unk_484 = 0;
}
