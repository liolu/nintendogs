/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bbb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern u32 func_02020884(int p);
extern void func_020264e4(int p);
extern void func_02025594(int p);
extern void func_0202d804(int p, int a);

void func_ov003_02169c58(Obj *param_1) {
    u32 r;
    param_1->unk_152              = 25;
    r                             = func_02020884((int) param_1);
    param_1->unk_154              = (u16) r;
    *((u8 *) (int) param_1 + 151) = 4;
    func_020264e4((int) param_1);
    func_02025594((int) param_1);
    func_0202d804((int) param_1, 1);
}
