/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042d68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    u32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

void func_02042a48(s32 param_1) {
    Obj *obj = (Obj *) (data_0214fb88);
    if (param_1 != obj->unk_09) {
        return;
    }
    obj->unk_09                      = -1;
    ((Unk1 *) data_0214fb88)->unk_40 = 0;
}
