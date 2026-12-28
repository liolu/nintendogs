/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bd80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xbe];
    u16 unk_152;
    u16 unk_154;
} Obj;

void func_02021c7c(u8 *p);
u32 func_02020618(u8 *p);
void func_0201b838(u8 *p);

void func_ov003_02169e20(Obj *param_1) {
    param_1->unk_152 = 78;
    param_1->unk_154 = 26;
    param_1->unk_93  = 5;
    func_02021c7c((u8 *) param_1);
    func_02020618((u8 *) param_1);
    func_0201b838((u8 *) param_1);
}
