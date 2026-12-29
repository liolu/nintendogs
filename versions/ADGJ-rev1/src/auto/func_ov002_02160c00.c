/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164fc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_02025ddc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_02033d7c(u8 *p);
extern void func_ov002_02169b30(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02160c00(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    SwapByte(7, (u8 *) (param_1 + 0xac));
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    SwapByte(1, (u8 *) (param_1 + 0xb0));
    func_02025ddc(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_ov002_02169b30(param_1);
}
