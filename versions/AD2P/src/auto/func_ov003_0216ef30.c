/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170e90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026bac(u8 *p);
extern u8 func_02025548(u8 *p);

u8 func_ov003_0216ef30(Obj *param_1) {
    param_1->unk_152        = 0;
    param_1->unk_156        = 16;
    *((u8 *) param_1 + 147) = 5;
    *((u8 *) param_1 + 151) = 1;
    func_02026bac((u8 *) param_1);
    return func_02025548((u8 *) param_1);
}
