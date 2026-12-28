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

void func_02071a30(M2C_UNK);
M2C_UNK func_0207c7d4(M2C_UNK, M2C_UNK);
void func_0207c7ec(M2C_UNK, M2C_UNK);

s32 func_0206fde8(s32 arg0, Unk1 *arg1) {
    Obj *temp_r0;
    s32 temp_r5;

    temp_r5 = (arg0 * 0x24) + (s32) &data_0214e0e4;
    temp_r0 = (Obj *) func_0207c7d4(temp_r5 + 0xC, 0);
    if ((s32) temp_r0 == 0) {
        return 0;
    }
    func_0207c7ec(temp_r5 + 0xC, (s32) temp_r0);
    temp_r0->unk_0c = (s32) arg1;
    arg1->unk_08    = (s32) temp_r0;
    func_02071a30(temp_r0->unk_08);
    return temp_r0->unk_08;
}
