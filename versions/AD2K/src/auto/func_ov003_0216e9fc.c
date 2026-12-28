/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0217095c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern s32 func_0201b964(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, u32 n);

void func_ov003_0216e9fc(Obj *param_1) {
    s32 r;
    param_1->unk_152 = 39;
    r                = func_0201b964((u8 *) param_1);
    param_1->unk_154 = (u16) r;
    param_1->unk_97  = 4;
    func_020215c4((u8 *) param_1);
    func_02020674((u8 *) param_1);
    func_02028bf4((u8 *) param_1, 3);
}
