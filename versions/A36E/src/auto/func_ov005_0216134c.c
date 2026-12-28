/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165110 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov005_0216134c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 9;
    ((Obj *) param_1)->unk_156 = 4;
    param_1[147]               = 3;
    param_1[152]               = 1;
    func_02026b9c(param_1);
    return func_02025594(param_1);
}
