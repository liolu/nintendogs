/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fe44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_158[0x7f0];
    u32 unk_948;
} Obj;

extern void func_02025e54(s32 p);
extern void func_020258bc(s32 p);
extern u8 func_02036e74(s32 p);

u8 func_ov003_0216fe44(Obj *param_1) {
    u32 t;

    param_1->unk_152 = 0x17e;
    param_1->unk_156 = 1;
    param_1->unk_93  = 5;
    param_1->unk_97  = 1;
    func_02025e54((s32) param_1);
    func_020258bc((s32) param_1);
    t                = param_1->unk_948;
    param_1->unk_948 = t | 1;
    return func_02036e74((s32) param_1);
}
