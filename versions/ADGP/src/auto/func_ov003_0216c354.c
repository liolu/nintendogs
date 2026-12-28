/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c4f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_02023654(u8 *p, s32 a, s32 b);
extern void func_0202db24(u8 *p, s32 v);

void func_ov003_0216c354(Obj *param_1) {
    param_1->unk_152        = 26;
    param_1->unk_154        = 48;
    *((u8 *) param_1 + 147) = 9;
    *((u8 *) param_1 + 152) = 9;
    *((u8 *) param_1 + 151) = 3;
    func_020264f4((u8 *) param_1);
    func_020255a4((u8 *) param_1);
    func_02023654((u8 *) param_1, 9, 1);
    func_0202db24((u8 *) param_1, 1);
}
