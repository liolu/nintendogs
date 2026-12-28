/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0xe];
    M2C_UNK *unk_10;
    M2C_UNK *unk_14;
} Obj;

void *func_020869ec(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020abcbc();                            /* extern */
extern M2C_UNK func_020b82cc;
extern M2C_UNK func_020b8320;

void *func_020b828c(M2C_UNK arg0) {
    Obj *temp_r4;

    temp_r4 = (Obj *) func_020869ec(arg0, 0x20);
    func_020abcbc();
    temp_r4->unk_00 = 0xC;
    temp_r4->unk_14 = &func_020b8320;
    temp_r4->unk_10 = &func_020b82cc;
    return temp_r4;
}
