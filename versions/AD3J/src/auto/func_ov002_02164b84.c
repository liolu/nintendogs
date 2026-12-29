/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168cc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;

extern void func_0202fdf4(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, u32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02164b84(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x1ab;
    SwapByte(9, (u8 *) (param_1 + 0xac));
    SwapByte(3, (u8 *) (param_1 + 0xaa));
    func_0202fdf4(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 1);
}
