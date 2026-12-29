/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ff3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb1];
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026704(u8 *p);
extern void func_02025b58(u8 *p);
extern u8 func_0203699c(u8 *p);

u8 func_ov002_0216bafc(Obj *param_1) {
    param_1->unk_152 = 18;
    param_1->unk_156 = 1;
    param_1->unk_98  = 1;
    func_02026704((u8 *) param_1);
    func_02025b58((u8 *) param_1);
    *(vu32 *) ((u8 *) param_1 + 0x188) = *(vu32 *) ((u8 *) param_1 + 0x188) | 1;
    return func_0203699c((u8 *) param_1);
}
