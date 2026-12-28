/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02165e10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02025ea4(u8 *p);
extern void func_02025d84(u8 *p);

void func_ov003_02163eb0(Obj *param_1) {
    param_1->unk_152 = 0x169;
    param_1->unk_156 = 1;
    param_1->unk_93  = 12;
    param_1->unk_97  = 1;
    func_02025ea4((u8 *) param_1);
    func_02025d84((u8 *) param_1);
    param_1->unk_948 |= 4;
}
