/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165918 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026504(u8 *p);
extern void func_02025874(u8 *p);
extern void func_02034208(u8 *p);

void func_ov003_02165838(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 147;
    ((Obj *) param_1)->unk_156 = 3;
    param_1[147]               = 19;
    func_02026504(param_1);
    func_02025874(param_1);
    func_02034208(param_1);
}
