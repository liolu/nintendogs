/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ff3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_0202675c(u8 *p);
extern void func_02025bb0(u8 *p);
extern u8 func_02036e74(u8 *p);

u8 func_ov003_0216fd9c(Obj *param_1) {
    param_1->unk_152 = 18;
    param_1->unk_156 = 1;
    param_1->unk_98  = 1;
    func_0202675c((u8 *) param_1);
    func_02025bb0((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x948) = *(vu32 *) ((u8 *) param_1 + 0x948) | 1;
    return func_02036e74((u8 *) param_1);
}
