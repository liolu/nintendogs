/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a5fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern s32 func_0202a1bc(u8 *p);
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);
extern void func_02037070(u8 *p, u32 v);

void func_ov002_02166238(Obj *param_1) {
    s32 r;
    param_1->unk_152 = 79;
    r                = func_0202a1bc((u8 *) param_1);
    param_1->unk_154 = (u16) r;
    param_1->unk_97  = 4;
    func_0202fe14((u8 *) param_1);
    func_0202eec4((u8 *) param_1);
    func_0202cf88((u8 *) param_1, 4, 2);
    func_02037070((u8 *) param_1, 4);
}
