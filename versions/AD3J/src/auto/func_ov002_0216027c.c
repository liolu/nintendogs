/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02164644 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_020304cc(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_ov002_02168970(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216027c(u8 *param_1) {
    ((Obj *) param_1)->unk_150 = 0;
    ((Obj *) param_1)->unk_152 = 7;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_ov002_02168970(param_1);
}
