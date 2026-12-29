/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* data_ov003_0216ba5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
    s16 unk_154;
} Obj;

extern s32 func_020208b4(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 n);

void func_ov002_021676a0(u8 *param_1) {
    s32 iVar1;
    ((Obj *) param_1)->unk_152 = 0x70;
    iVar1                      = func_020208b4(param_1);
    ((Obj *) param_1)->unk_154 = (s16) iVar1;
    param_1[0xb0]              = 4;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 5);
}
