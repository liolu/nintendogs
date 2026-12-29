/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ebb0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 f93;
    u8 unk_94[3];
    u8 f97;
    u8 f98;
    u8 pad2[0x9d];
    u16 f152;
    u16 f154;
    u16 f156;
    u8 pad4[0x188 - 0x158];
    u32 f948;
} Obj;

extern void func_020304cc(Obj *o);
extern void func_0202edb0(Obj *o);

void func_ov002_02169600(Obj *param_1) {
    u32 one;
    param_1->f152 = 0xa5;
    param_1->f154 = 0x15;
    one           = 1;
    param_1->f156 = (u16) one;
    param_1->f93  = 8;
    param_1->f97  = (u8) one;
    param_1->f98  = 6;
    func_020304cc(param_1);
    func_0202edb0(param_1);
    param_1->f948 |= 0x10;
}
