/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

M2C_UNK CpuSet(s32 *, M2C_UNK *, s32);              /* extern */
s16 func_0207a5cc();                                /* extern */
extern M2C_UNK data_02151ce0;

void func_02000e58(void) {
    s32 sp0;

    sp0 = 0;
    CpuSet(&sp0, &data_02151ce0, 0x05000001);
    ((Obj *) &data_02151ce0)->unk_02 = func_0207a5cc();
}
