/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02169c00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202649c(s32 p);
extern void func_0202554c(s32 p);
extern void func_02023610(s32 p, s32 a, s32 b);
extern void func_02023570(s32 p, s32 a, s32 b);
extern void func_0202d6f8(s32 p, s32 a);

void func_ov002_0216842c(Obj *param_1) {
    param_1->unk_150               = 42;
    param_1->unk_152               = 48;
    *((u8 *) (s32) param_1 + 0xac) = 9;
    *((u8 *) (s32) param_1 + 0xb1) = 9;
    *((u8 *) (s32) param_1 + 0xb0) = 3;
    func_0202649c((s32) param_1);
    func_0202554c((s32) param_1);
    func_02023610((s32) param_1, 3, 1);
    func_02023570((s32) param_1, 3, 1);
    func_0202d6f8((s32) param_1, 3);
}
