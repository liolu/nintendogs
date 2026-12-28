/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020a1178 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 *unk_08;
    u8 *unk_0c;
    u32 unk_10;
    u32 unk_14;
} Obj;

extern void func_01ffdf78(void);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0208f37c(u8 *param_1, u8 param_2) {
    u32 z;
    SwapByte(param_2, (u8 *) param_1);
    z = 0;
    SwapByte(z, (u8 *) (param_1 + 1));
    SwapByte(z, (u8 *) (param_1 + 2));
    SwapByte(z, (u8 *) (param_1 + 3));
    ((Obj *) param_1)->unk_04          = z;
    ((Obj *) param_1)->unk_08          = param_1;
    ((Obj *) param_1)->unk_0c          = param_1;
    ((Obj *) param_1)->unk_10          = z;
    ((Obj *) param_1)->unk_14          = z;
    *(void (**)(void))(param_1 + 0x18) = func_01ffdf78;
}
