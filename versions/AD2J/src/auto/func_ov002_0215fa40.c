/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163e08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_0202f754(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_ov002_02168970(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0215fa40(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    SwapByte(7, (u8 *) (param_1 + 0xac));
    SwapByte(9, (u8 *) (param_1 + 0xb1));
    SwapByte(1, (u8 *) (param_1 + 0xb0));
    func_0202f754(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_ov002_02168970(param_1);
}
