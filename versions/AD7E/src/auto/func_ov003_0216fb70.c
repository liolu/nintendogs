/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02171ad0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x464];
    u32 unk_464;
} Unk1;

extern void func_02026c94(u8 *);
extern u8 func_020255b8(u8 *);

typedef struct {
    u8 unk_00[0x93];
    u8 lock;
    u8 unk_94[0xbe];
    u16 state;
    u16 field2;
    u16 field3;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216fb70(u8 *param_1) {
    ((Obj *) param_1)->state  = 0x185;
    ((Obj *) param_1)->field3 = 1;
    SwapByte(5, param_1 + 147);
    func_02026c94(param_1);
    func_020255b8(param_1);
    ((Unk1 *) param_1)->unk_464 = 0x1000;
}
