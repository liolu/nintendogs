/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fe48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x2];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
} Obj;

extern u32 func_0201b89c(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, u32 v);

void func_ov003_0216dee8(Obj *param_1) {
    u32 r;
    param_1->unk_152 = 396;
    param_1->unk_93  = 14;
    r                = func_0201b89c((u8 *) param_1);
    param_1->unk_90  = r;
    param_1->unk_97  = 1;
    func_020215c4((u8 *) param_1);
    func_02020674((u8 *) param_1);
    func_02028bf4((u8 *) param_1, 8);
}
