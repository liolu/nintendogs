/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02169668 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern s32 func_020208b4(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 n);

void func_ov002_02167740(Obj *param_1) {
    s32 r;
    param_1->unk_152 = 39;
    r                = func_020208b4((u8 *) param_1);
    param_1->unk_154 = (u16) r;
    param_1->unk_97  = 4;
    func_0202649c((u8 *) param_1);
    func_0202554c((u8 *) param_1);
    func_0202d6f8((u8 *) param_1, 3);
}
