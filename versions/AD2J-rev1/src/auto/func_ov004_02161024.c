/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02162f90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026b54(s32 a);
extern u8 func_0202554c(s32 p);

u8 func_ov004_02161024(Obj *param_1) {
    param_1->unk_152               = 1;
    param_1->unk_156               = 4;
    *((u8 *) (s32) param_1 + 0xac) = 9;
    *((u8 *) (s32) param_1 + 0xb0) = 4;
    func_02026b54((s32) param_1);
    return func_0202554c((s32) param_1);
}
