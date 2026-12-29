/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167068 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_0202fe14(s32 p);
extern void func_0202eec4(s32 p);
extern void func_02037070(s32 p, s32 b);

void func_ov002_02163330(Obj *param_1) {
    param_1->unk_152 = 0x4f;
    param_1->unk_154 = 0x13;
    param_1->unk_97  = 1;
    func_0202fe14((s32) param_1);
    func_0202eec4((s32) param_1);
    func_02037070((s32) param_1, 4);
}
