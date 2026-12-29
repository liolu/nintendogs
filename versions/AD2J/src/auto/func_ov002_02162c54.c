/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167024 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x354];
    u32 unk_484;
} Obj;

extern void func_0202fd98(u8 *);
extern u8 func_0202eec4(u8 *);
extern void func_020356fc(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02162c54(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0xf6;
    SwapByte(1, param_1 + 0xb0);
    func_0202fd98(param_1);
    func_0202eec4(param_1);
    ((Obj *) param_1)->unk_484 = 0;
    func_020356fc(param_1);
}
