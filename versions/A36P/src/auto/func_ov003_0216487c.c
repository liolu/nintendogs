/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216487c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0x6];
    u8 unk_9e;
    u8 unk_9f[0xb3];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02025db0(u8 *p);
extern s32 func_02025490(u8 *p);

s32 func_ov003_0216487c(Obj *param_1) {
    param_1->unk_152 = 0x15a;
    param_1->unk_156 = 1;
    param_1->unk_93  = 12;
    param_1->unk_97  = 1;
    param_1->unk_9e  = 1;
    func_02025db0((u8 *) param_1);
    return func_02025490((u8 *) param_1);
}
