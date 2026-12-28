/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a504 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02021564(u8 *p);
void func_02020618(u8 *p);
void func_0202f268(u8 *p);
void func_ov003_02170e24(u8 *p);

void func_ov003_021685a4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x17e;
    SwapByte(7, param_1 + 147);
    SwapByte(5, param_1 + 152);
    SwapByte(1, param_1 + 151);
    func_02021564(param_1);
    func_02020618(param_1);
    func_0202f268(param_1);
    func_ov003_02170e24(param_1);
}
