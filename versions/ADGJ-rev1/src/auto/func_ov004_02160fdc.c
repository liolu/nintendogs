/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02162f48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026b54(u8 *p);
extern u8 func_0202554c(u8 *p);

u8 func_ov004_02160fdc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 9;
    ((Obj *) param_1)->unk_156 = 4;
    param_1[0xac]              = 3;
    param_1[0xb1]              = 1;
    func_02026b54(param_1);
    return func_0202554c(param_1);
}
