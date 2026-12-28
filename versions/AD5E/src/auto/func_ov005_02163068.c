/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02164fa8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov005_02163068(Obj *param_1) {
    u8 *t = (u8 *) ((u8 *) param_1 + 151);
    u32 v;
    param_1->unk_152 = 0x1e4;
    v                = 1;
    *(u8 *) t        = (u8) v;
    func_020264e4((u8 *) param_1);
    return func_02025594((u8 *) param_1);
}
