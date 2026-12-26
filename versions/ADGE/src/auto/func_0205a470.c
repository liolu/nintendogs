/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a790 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xb9];
    u16 unk_152;
} Obj;

extern u16 func_02037fb8(u8 *p);
extern void func_02026984(u8 *p);
extern u8 func_02025ba0(u8 *p);

u8 func_0205a470(Obj *param_1) {
    u16 t;
    t                             = func_02037fb8((u8 *) param_1);
    param_1->unk_152 = t;
    param_1->unk_93       = 5;
    param_1->unk_98       = 9;
    func_02026984((u8 *) param_1);
    return func_02025ba0((u8 *) param_1);
}
