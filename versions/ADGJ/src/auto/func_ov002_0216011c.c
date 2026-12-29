/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02162074 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0202fdb4(u8 *p);
void func_0202ee68(u8 *p);
void func_0203d6f4(u8 *p);
void func_ov002_02168970(u8 *p);

void func_ov002_0216011c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x17d;
    SwapByte(7, param_1 + 0xac);
    SwapByte(5, param_1 + 0xb1);
    SwapByte(1, param_1 + 0xb0);
    func_0202fdb4(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_ov002_02168970(param_1);
}
