/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a278 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202674c(s32 a);
extern void func_02025ba0(s32 a);

void func_02059f58(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 18;
    r                                    = (u8 *) (s32) param_1 + 147;
    v                                    = 5;
    *(u8 *) r                          = (u8) v;
    r                                    = (u8 *) (s32) param_1 + 151;
    v                                    = 2;
    *(u8 *) r                          = (u8) v;
    func_0202674c((s32) param_1);
    func_02025ba0((s32) param_1);
}
