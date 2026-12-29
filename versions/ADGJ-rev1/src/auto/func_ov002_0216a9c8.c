/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* _dadd from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern u16 func_02037d84(u8 *p);
extern void func_0202693c(u8 *p);
extern u8 func_02025b58(u8 *p);

u8 func_ov002_0216a9c8(Obj *param_1) {
    u16 t;
    t                = func_02037d84((u8 *) param_1);
    param_1->unk_152 = t;
    param_1->unk_93  = 5;
    param_1->unk_98  = 9;
    func_0202693c((u8 *) param_1);
    return func_02025b58((u8 *) param_1);
}
