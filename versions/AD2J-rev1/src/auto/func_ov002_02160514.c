/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021648cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x4];
    u16 unk_158;
} Obj;
extern u32 func_02034c88(u8 *p);
extern void func_02025d58(u8 *p);
extern u8 func_02025438(u8 *p);

u8 func_ov002_02160514(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 288;
    ((Obj *) param_1)->unk_158 = (u16) func_02034c88(param_1);
    param_1[0xac]              = 12;
    param_1[0xb0]              = 1;
    param_1[0xb7]              = 1;
    func_02025d58(param_1);
    return func_02025438(param_1);
}
