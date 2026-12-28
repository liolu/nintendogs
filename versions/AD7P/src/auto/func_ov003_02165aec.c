/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165bcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

extern void func_02026504(s32 a);
extern u8 func_02025874(s32 a);
extern void func_02034208(s32 a);

void func_ov003_02165aec(Obj *param_1) {
    u32 v;
    u8 *r;
    param_1->unk_152 = 0x91;
    param_1->unk_156 = 10;
    r                = (u8 *) (s32) param_1 + 147;
    v                = 19;
    *(u8 *) r        = (u8) v;
    r                = (u8 *) (s32) param_1 + 151;
    v                = 2;
    *(u8 *) r        = (u8) v;
    func_02026504((s32) param_1);
    func_02025874((s32) param_1);
    func_02034208((s32) param_1);
}
