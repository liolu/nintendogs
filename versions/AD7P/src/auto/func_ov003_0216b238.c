/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b318 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern u32 func_0202083c(u8 *p);
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, u32 v);

void func_ov003_0216b238(Obj *param_1) {
    u32 r;
    param_1->unk_152        = 396;
    *((u8 *) param_1 + 147) = 14;
    r                       = func_0202083c((u8 *) param_1);
    *((u8 *) param_1 + 143) = r;
    *((u8 *) param_1 + 151) = 1;
    func_02026564((u8 *) param_1);
    func_02025614((u8 *) param_1);
    func_0202db94((u8 *) param_1, 8);
}
