/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02152bfc;
extern s32 data_02152c74;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

void func_02077d7c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02074f48(void) {
    s32 sp0;
    s32 temp_r1;

    func_02077d7c(0x1610, (s32) &data_02152bfc, 0x11);
    func_02077d7c(0x19, (s32) &data_02152c44, 0xC);
    sp0 = 2;
    func_02077d7c(0x10, (s32) &sp0, 1);
    func_02077d7c(0x15, (s32) &data_02152c74, 0x20);
    temp_r1                          = ((Obj *) &data_02152bf8)->unk_fc & ~1;
    ((Obj *) &data_02152bf8)->unk_fc = temp_r1;
    ((Obj *) &data_02152bf8)->unk_fc = (s32) (temp_r1 | 2);
}
