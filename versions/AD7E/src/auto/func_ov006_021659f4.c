/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165b94_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xbe];
    u16 unk_152;
} Obj;

extern u32 func_02038348(u8 *p);
extern void func_02026a04(u8 *p);
extern s32 func_02025c20(u8 *p);

s32 func_ov006_021659f4(Obj *param_1) {
    u32 r;
    r                = func_02038348((u8 *) param_1);
    param_1->unk_152 = (u16) r;
    param_1->unk_93  = 5;
    func_02026a04((u8 *) param_1);
    return func_02025c20((u8 *) param_1);
}
