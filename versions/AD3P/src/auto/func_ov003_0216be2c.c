/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bfcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern void func_020264f4(s32 p);
extern void func_020255a4(s32 p);
extern void func_02023654(s32 p, u32 a, u32 b);
extern void func_0202db24(s32 p, u32 v);

void func_ov003_0216be2c(Obj *param_1) {
    param_1->unk_152 = 112;
    param_1->unk_98  = 9;
    param_1->unk_97  = 3;
    func_020264f4((s32) param_1);
    func_020255a4((s32) param_1);
    func_02023654((s32) param_1, 5, 1);
    func_0202db24((s32) param_1, 5);
}
