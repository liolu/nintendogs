/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99;
    u8 unk_9a[0xb8];
    u16 unk_152;
} Obj;

extern void func_020264f4(s32 p);
extern void func_020255a4(s32 p);
extern void func_0202db24(s32 p, u32 v);

void func_ov003_021693cc(Obj *param_1) {
    param_1->unk_152 = 0x15c;
    param_1->unk_93  = 6;
    param_1->unk_99  = 1;
    param_1->unk_97  = 1;
    func_020264f4((s32) param_1);
    func_020255a4((s32) param_1);
    func_0202db24((s32) param_1, 0);
}
