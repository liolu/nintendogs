/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bf10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern void func_02026564(s32 p);
extern void func_02025614(s32 p);
extern void func_020236c4(s32 p, s32 a, s32 b);
extern void func_0202db94(s32 p, s32 v);

void func_ov003_0216be30(Obj *param_1) {
    param_1->unk_152 = 0x18b;
    param_1->unk_98  = 9;
    param_1->unk_97  = 3;
    func_02026564((s32) param_1);
    func_02025614((s32) param_1);
    func_020236c4((s32) param_1, 7, 1);
    func_0202db94((s32) param_1, 7);
}
