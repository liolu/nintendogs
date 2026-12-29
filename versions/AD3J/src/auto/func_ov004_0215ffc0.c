/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166168 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;

extern void func_020304cc(u8 *p);
extern void func_0202ee68(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

static inline u32 SwapRet(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

void func_ov004_0215ffc0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x113;
    SwapByte(1, param_1 + 0xb0);
    func_020304cc(param_1);
    func_0202ee68(param_1);
    SwapRet(1, param_1 + 0xa1);
    return;
}
