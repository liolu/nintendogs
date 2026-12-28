#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s16 unk_0a;
    u8 unk_0c[0x8f2];
    u16 unk_8fe;
} Obj;
s32 func_02028714(void *, M2C_UNK, M2C_UNK);
s32 func_0202c964(void *, M2C_UNK);
void *func_0203501c(void *);
M2C_UNK func_0203e4ac(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e4e8(void *, M2C_UNK);
s32 func_ov003_02194208(void *);
void func_02022b6c(M2C_UNK);
s32 func_02022ddc(void *, s16, u8);
void func_0208f370(s32, s32, s32, s32);
void func_02092964(s16 arg0) {
    s32 bits     = -1;
    Obj *obj     = (Obj *) (*(s32 *) ((s8 *) data_021534c8 + arg0 * 0x18 + 0x1000 + 0x44C));
    obj->unk_0a  = bits;
    obj->unk_8fe = obj->unk_8fe | 1;
}
