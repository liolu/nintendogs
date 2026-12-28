/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x120];
    s16 unk_120;
} Obj;

M2C_UNK func_02097b4c(M2C_UNK, s32, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK func_020ae698;

void func_020ab66c(Obj *arg0) {
    s16 temp_r2;

    temp_r2 = arg0->unk_120;
    if ((s32) temp_r2 < 0) {
        return;
    }
    if (((Unk1 *) data_02158ec4)->unk_6c != 0) {
        return;
    }
    if ((s32) temp_r2 > 0) {
        arg0->unk_120 = (s16) (temp_r2 - 1);
    }
    if (arg0->unk_120 != 0) {
        return;
    }
    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        func_02097b4c(2, 0xC44, 0, &func_020ae698, 0);
    } else {
        func_02097b4c(2, 0xC44, 0, &func_020ae698, 1);
    }
    arg0->unk_120 = 0x708;
}
