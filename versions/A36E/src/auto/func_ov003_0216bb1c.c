/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fb74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
    u16 unk_156;
} Obj;

extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);

void func_ov003_0216bb1c(Obj *param_1) {
    param_1->unk_152        = 0x157;
    param_1->unk_154        = 21;
    param_1->unk_156        = 1;
    *((u8 *) param_1 + 147) = 10;
    *((u8 *) param_1 + 152) = 1;
    *((u8 *) param_1 + 151) = 1;
    func_02026b9c((u8 *) param_1);
    func_02025538((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x948) = *(vu32 *) ((u8 *) param_1 + 0x948) | 8;
}
