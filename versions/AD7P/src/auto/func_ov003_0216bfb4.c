/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026564(s32 p);
extern void func_02025614(s32 p);
extern void func_020236c4(s32 p, s32 a, s32 b);
extern void func_02023624(s32 p, s32 a, s32 b);
extern void func_0202db94(s32 p, s32 a);

void func_ov003_0216bfb4(Obj *param_1) {
    param_1->unk_152              = 42;
    param_1->unk_154              = 48;
    *((u8 *) (s32) param_1 + 147) = 9;
    *((u8 *) (s32) param_1 + 152) = 9;
    *((u8 *) (s32) param_1 + 151) = 3;
    func_02026564((s32) param_1);
    func_02025614((s32) param_1);
    func_020236c4((s32) param_1, 3, 1);
    func_02023624((s32) param_1, 3, 1);
    func_0202db94((s32) param_1, 3);
}
