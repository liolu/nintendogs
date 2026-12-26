/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fcc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
    u8 unk_158[0x30c];
    u32 unk_464;
} Obj;

extern void func_02026c14(u8 *);
extern u8 func_02025538(u8 *);

static inline u8 SwapByte(u32 v, u8 *p)
{
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216dd68(u8 *param_1)
{
    ((Obj *) param_1)->unk_152 = 0x186;
    ((Obj *) param_1)->unk_156 = 1;
    SwapByte(5, param_1 + 147);
    func_02026c14(param_1);
    func_02025538(param_1);
    ((Obj *) param_1)->unk_464 = 0x1000;
}
