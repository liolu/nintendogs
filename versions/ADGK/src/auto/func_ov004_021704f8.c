/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02172458 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202182c(u8 *p);
extern void func_02020c80(u8 *p);
extern void func_ov004_0216f404(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov004_021704f8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    func_0202182c(param_1);
    func_02020c80(param_1);
    func_ov004_0216f404(param_1);
}
