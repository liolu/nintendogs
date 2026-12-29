/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169c08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0202fe14(u8 *p);
void func_0202eec4(u8 *p);
void func_0202cf88(u8 *p, u32 a, u32 b);
void func_02037070(u8 *p, u32 v);

void func_ov002_02165830(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 36;
    SwapByte(4, param_1 + 0xb0);
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_0202cf88(param_1, 23, 2);
    func_02037070(param_1, 1);
}
