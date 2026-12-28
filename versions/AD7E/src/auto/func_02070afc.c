/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_02072710(M2C_UNK);
M2C_UNK func_0207d5a0(M2C_UNK, M2C_UNK);
void func_0207d5b8(M2C_UNK, M2C_UNK);

s32 func_02070afc(s32 arg0, Unk1 *arg1) {
    Obj *temp_r0;
    s32 temp_r5;

    temp_r5 = (arg0 * 0x24) + (s32) &data_02152244;
    temp_r0 = (Obj *) func_0207d5a0(temp_r5 + 0xC, 0);
    if ((s32) temp_r0 == 0) {
        return 0;
    }
    func_0207d5b8(temp_r5 + 0xC, (s32) temp_r0);
    temp_r0->unk_0c = (s32) arg1;
    arg1->unk_08    = (s32) temp_r0;
    func_02072710(temp_r0->unk_08);
    return temp_r0->unk_08;
}
