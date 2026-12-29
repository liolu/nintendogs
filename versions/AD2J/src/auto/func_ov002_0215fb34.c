/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163efc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;
extern void func_0202fd98(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_ov002_02168970(u8 *p);
void func_ov002_0215fb34(Obj *param_1) {
    param_1->unk_152 = 6;
    {
        u8 *q     = (u8 *) param_1 + 0xac;
        u32 zero  = 0;
        *(u8 *) q = (u8) zero;
    }
    {
        u8 *q     = (u8 *) param_1 + 0xb1;
        u32 nine  = 9;
        *(u8 *) q = (u8) nine;
    }
    func_0202fd98((u8 *) param_1);
    func_0202ee68((u8 *) param_1);
    func_0203d6f4((u8 *) param_1);
    func_ov002_02168970((u8 *) param_1);
}
