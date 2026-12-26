/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
} Unk2;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u8 unk_06;
    u8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

void func_02085618(Unk2 *arg0, Obj *arg1, s32 arg2) {
    s16 temp_r5;
    s16 temp_r5_2;
    u8 temp_r1;
    u8 temp_r3;
    Unk1 *temp_ip;

    temp_ip = (Unk1 *) (arg1->unk_04);
    temp_r1 = temp_ip->unk_06;
    temp_r3 = temp_ip->unk_07;
    if (arg2 < (s32) temp_r1) {
        temp_r5 = temp_ip->unk_00;
        arg0->unk_34 =
            (s16) (temp_r5 + _s32_div_f(arg2 * (temp_ip->unk_02 - temp_r5), (s32) temp_r1));
        return;
    }
    if (arg2 < (s32) temp_r3) {
        arg0->unk_34 = (s16) temp_ip->unk_02;
        return;
    }
    temp_r5_2 = temp_ip->unk_04;
    arg0->unk_34 =
        (s16) (temp_r5_2 + _s32_div_f((arg2 - 0xFF) * (temp_r5_2 - temp_ip->unk_02), 0xFF - temp_r3));
}
