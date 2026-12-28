/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c7cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(s32 p);
extern void func_020255a4(s32 p);
extern void func_02023654(s32 p, s32 a, s32 b);
extern void func_020235b4(s32 p, s32 a, s32 b);
extern void func_0202db24(s32 p, s32 v);

void func_ov003_0216c62c(Obj *param_1) {
    param_1->unk_152 = 42;
    param_1->unk_154 = 48;
    param_1->unk_93  = 9;
    param_1->unk_98  = 9;
    param_1->unk_97  = 3;
    func_020264f4((s32) param_1);
    func_020255a4((s32) param_1);
    func_02023654((s32) param_1, 3, 1);
    func_020235b4((s32) param_1, 3, 1);
    func_0202db24((s32) param_1, 3);
}
