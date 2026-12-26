/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e0f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_020266e8(u8 *p);
extern s32 func_02025ba0(u8 *p);

s32 func_0201e0e4(Obj *param_1) {
    param_1->unk_152 = 17;
    param_1->unk_156 = 18;
    param_1->unk_93              = 2;
    param_1->unk_97              = 2;
    func_020266e8((u8 *) param_1);
    return func_02025ba0((u8 *) param_1);
}
