/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166fd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xbe];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026c1c(s32 p);
extern u8 func_020255b8(s32 p);
extern void func_020207d8(s32 p);

void func_ov003_02166ef8(Obj *param_1) {
    param_1->unk_152 = 77;
    param_1->unk_154 = 28;
    param_1->unk_93  = 5;
    func_02026c1c((s32) param_1);
    func_020255b8((s32) param_1);
    func_020207d8((s32) param_1);
}
