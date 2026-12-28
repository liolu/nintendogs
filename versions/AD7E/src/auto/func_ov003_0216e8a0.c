/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170800 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026c1c(u8 *p);
extern void func_02025500(u8 *p);

void func_ov003_0216e8a0(Obj *param_1) {
    param_1->unk_152        = 165;
    param_1->unk_156        = 1;
    *((u8 *) param_1 + 147) = 12;
    *((u8 *) param_1 + 151) = 1;
    *((u8 *) param_1 + 152) = 6;
    func_02026c1c((u8 *) param_1);
    func_02025500((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x948) = *(vu32 *) ((u8 *) param_1 + 0x948) | 16;
}
