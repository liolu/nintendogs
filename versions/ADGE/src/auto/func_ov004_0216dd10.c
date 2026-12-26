/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    s32 unk_ac;
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;

extern u8 *data_027c0b64;

void func_01ff810c(void *a, void *b, void *c);
void func_02067010(void *a, s32 b, s32 c, s32 d);

void func_ov004_0216dd10(void *arg0, Obj *arg1) {
    s32 sp0[13];
    Unk1 *temp_r4;
    s32 v0;
    s32 v1;
    s32 v2;

    temp_r4                       = (Unk1 *) data_027c0b64;
    arg1->unk_00 = temp_r4->unk_b4;
    arg1->unk_04 = temp_r4->unk_b8;
    arg1->unk_08 = temp_r4->unk_bc;
    arg1->unk_0c = temp_r4->unk_c0;
    arg1->unk_10 = temp_r4->unk_c4;
    arg1->unk_14 = temp_r4->unk_c8;
    arg1->unk_18 = temp_r4->unk_cc;
    arg1->unk_1c = temp_r4->unk_d0;
    arg1->unk_20 = temp_r4->unk_d4;
    func_02067010(sp0, 0x666, 0x666, 0x666);
    func_01ff810c(sp0, arg1, arg1);
    v2                            = temp_r4->unk_b0;
    v1                            = temp_r4->unk_ac;
    v0                            = temp_r4->unk_a8;
    arg1->unk_24 = v0;
    arg1->unk_28 = v1;
    arg1->unk_2c = v2;
}
