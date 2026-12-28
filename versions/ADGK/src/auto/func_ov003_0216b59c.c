/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216d4fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, s32 a);

void func_ov003_0216b59c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 120;
    param_1[151]               = 1;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 5);
}
