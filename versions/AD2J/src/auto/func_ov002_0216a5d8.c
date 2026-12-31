/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fb74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u16 unk_154;
    u8 pad_156[0x2];
} Obj;

extern void func_020304cc(u8 *p);
extern void func_0202ee68(u8 *p);

void func_ov002_0216a5d8(Obj *param_1) {
    param_1->unk_150         = 0x155;
    param_1->unk_152         = 23;
    param_1->unk_154         = 1;
    *((u8 *) param_1 + 0xac) = 10;
    *((u8 *) param_1 + 0xb1) = 1;
    *((u8 *) param_1 + 0xb0) = 1;
    func_020304cc((u8 *) param_1);
    func_0202ee68((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x188) = *(vu32 *) ((u8 *) param_1 + 0x188) | 8;
}
