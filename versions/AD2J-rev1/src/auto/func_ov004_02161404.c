/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02163368 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_0202649c(u8 *p);
extern u8 func_0202554c(u8 *p);

u8 func_ov004_02161404(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 45;
    ((Obj *) param_1)->unk_156 = 16;
    param_1[0xac]              = 9;
    param_1[0xb1]              = 9;
    param_1[0xb0]              = 1;
    func_0202649c(param_1);
    return func_0202554c(param_1);
}
