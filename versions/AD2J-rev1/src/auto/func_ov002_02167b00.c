/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02169a7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern void func_0202649c(s32 p);
extern void func_0202554c(s32 p);
extern void func_02023610(s32 p, s32 a, s32 b);
extern void func_0202d6f8(s32 p, s32 v);

void func_ov002_02167b00(Obj *param_1) {
    param_1->unk_152 = 0x18b;
    param_1->unk_98  = 9;
    param_1->unk_97  = 3;
    func_0202649c((s32) param_1);
    func_0202554c((s32) param_1);
    func_02023610((s32) param_1, 8, 1);
    func_0202d6f8((s32) param_1, 8);
}
