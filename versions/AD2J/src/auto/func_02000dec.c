/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_020af298();                                /* extern */
extern M2C_UNK data_02149400;

void func_02000dec(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02149400, 0x05000001);
    ((Obj *) &data_02149400)->unk_02 = func_020af298();
}
