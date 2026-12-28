/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bdc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;
extern void func_02021c7c(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0201b838(u8 *p);

void func_ov003_02169e64(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 78;
    ((Obj *) param_1)->unk_154 = 24;
    param_1[147]               = 10;
    func_02021c7c(param_1);
    func_02020618(param_1);
    func_0201b838(param_1);
}
