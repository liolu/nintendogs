/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021643ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern u32 func_02037d84(u8 *p);
extern void func_0202693c(u8 *p);
extern void func_02025b58(u8 *p);
extern void func_ov002_021601a0(u8 *p);

void func_ov002_02160034(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = func_02037d84(param_1);
    param_1[0xac]              = 5;
    param_1[0xb1]              = 9;
    func_0202693c(param_1);
    func_02025b58(param_1);
    func_ov002_021601a0(param_1);
}
