/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216aea4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x464];
    s32 unk_464;
} Obj;

extern void func_02021564(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02168f44(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 0;
    SwapByte(5, param_1 + 147);
    SwapByte(2, param_1 + 151);
    func_02021564(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
    ((Obj *) param_1)->unk_464 = 1;
}
