/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Obj;

void func_02090508(M2C_UNK, M2C_UNK);

void func_0208ff6c(s32 arg0, s32 arg1, s32 arg2) {
    Obj *temp_r4;

    temp_r4 = (Obj *) data_02153708;
    func_02090508((s32) temp_r4, 0xC002);
    temp_r4->unk_04 = (s16) arg0;
    temp_r4->unk_06 = (s16) arg1;
    temp_r4->unk_08 = (s16) arg2;
}
