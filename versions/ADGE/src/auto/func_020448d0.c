/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044bf0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
    s8 unk_08;
} Obj;

extern u8 *data_0214da84;

void func_020448d0(u32 param_1)
{
    Obj *p = (Obj *) (data_0214da84);
    if (param_1 != (u32)(s32)p->unk_07) {
        return;
    }
    p->unk_08 = -1;
    p->unk_07 = p->unk_08;
}
