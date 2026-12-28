/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a9e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

extern void func_02021564(u8 *p);
extern void func_020208d4(u8 *p);
extern void func_0202f268(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02168a88(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x91;
    ((Obj *) param_1)->unk_156 = 0xe;
    SwapByte(19, (u8 *) (param_1 + 0x93));
    func_02021564(param_1);
    func_020208d4(param_1);
    func_0202f268(param_1);
}
