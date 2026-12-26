/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3d];
    u8 unk_3d;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0xe];
    u32 unk_18;
} Obj;

M2C_UNK func_02070580(M2C_UNK);
void func_020705fc(M2C_UNK);
void func_02070698(M2C_UNK, M2C_UNK);
void func_02070ee4(M2C_UNK);
M2C_UNK func_0207d038(M2C_UNK, M2C_UNK);

extern M2C_UNK data_02150264;

s32 func_020708c8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    Unk1 *temp_r0_2;
    Obj *temp_r6;

    temp_r6 = (Obj *) ((arg1 * 0x24) + (s32) &data_02150264);
    if (*(M2C_UNK *) arg0 != 0) {
        func_02070ee4(arg0);
    }
    if ((u32) temp_r6->unk_08 >= (u32) temp_r6->unk_18) {
        temp_r0_2 = (Unk1 *) (func_0207d038((s32) temp_r6, 0));
        if ((s32) temp_r0_2 == 0) {
            return 0;
        }
        if (arg2 < (s32) temp_r0_2->unk_3d) {
            return 0;
        }
        func_020705fc((s32) temp_r0_2);
        goto block_8;
    }
block_8:
    temp_r0 = func_02070580(arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02070698((s32) temp_r6, temp_r0);
    *(M2C_UNK *) temp_r0 = arg0;
    *(M2C_UNK *) arg0    = temp_r0;
    return temp_r0;
}
