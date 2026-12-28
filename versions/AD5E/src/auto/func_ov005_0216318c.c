/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_021650cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern s32 func_02020884(u8 *p);
extern void func_020264e4(u8 *p);
extern s32 func_02025594(u8 *p);

s32 func_ov005_0216318c(Obj *param_1) {
    s32 r;
    param_1->unk_152 = 0;
    r                = func_02020884((u8 *) param_1);
    param_1->unk_154 = (u16) r;
    param_1->unk_97  = 4;
    func_020264e4((u8 *) param_1);
    return func_02025594((u8 *) param_1);
}
