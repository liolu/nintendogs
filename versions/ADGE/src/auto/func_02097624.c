/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

M2C_UNK _u32_div_f(M2C_UNK, M2C_UNK);

extern M2C_UNK data_02154a14;

void func_02097624(s32 arg0) {
    ((Obj *) &data_02154a14)->unk_0c = _u32_div_f(0x01FF61FE, arg0);
}
