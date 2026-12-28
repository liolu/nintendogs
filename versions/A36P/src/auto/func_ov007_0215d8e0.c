/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

s32 func_0206519c(M2C_UNK *, M2C_UNK, M2C_UNK, u32, s32, s32, s32); /* extern */
void *func_020d6cb4();                              /* extern */
extern M2C_UNK func_ov007_0215c3a8;

void func_ov007_0215d8e0(M2C_UNK arg0, u32 arg1) {
    if (arg1 > (u32) M2C_FIELD(func_020d6cb4(), u16 *, 0x4E)) {
        return;
    }
    if (((Obj *) data_ov007_02160d80)->unk_3c == 0) {
        return;
    }
    ((Obj *) data_ov007_02160d80)->unk_3c = 0;
    if (func_0206519c(&func_ov007_0215c3a8, 0, arg0, arg1, 0xFFFF, 5, 2) != 2) {
        ((Obj *) data_ov007_02160d80)->unk_3c = 1;
    }
}
