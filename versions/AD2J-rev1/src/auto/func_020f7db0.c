/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK _u32_div_f(M2C_UNK, M2C_UNK);

void func_020f7db0(s32 arg0) {
    ((Obj *) &data_0215549c)->unk_0c = _u32_div_f(0x01FF61FE, arg0);
}
