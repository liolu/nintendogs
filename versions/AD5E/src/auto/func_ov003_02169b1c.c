/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ba5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

extern s32 func_02020884(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 n);

void func_ov003_02169b1c(u8 *param_1) {
    s32 iVar1;
    ((Obj *) param_1)->unk_152 = 0x70;
    iVar1                      = func_02020884(param_1);
    ((Obj *) param_1)->unk_154 = (s16) iVar1;
    param_1[151]               = 4;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 5);
}
