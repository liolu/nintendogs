/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
    s32 unk_04;
} Unk2;

typedef struct {
    u16 unk_00;
    s16 unk_02;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    void *unk_1c;
} Obj;

M2C_UNK func_0206cbf8(s32, s32, s32);
M2C_UNK func_020d6a50();
extern void *data_ov029_0215a540;

void func_ov029_0215a248(void) {
    volatile s32 sp0;
    volatile s32 sp4;
    Unk1 *temp_r3;
    Unk2 *temp_r3_2;

    temp_r3                      = (Unk1 *) (((Obj *) data_ov029_0215a540)->unk_18);
    temp_r3->unk_02 = 0;
    sp0                          = 0xC0;
    func_0206cbf8(sp0, temp_r3->unk_04, temp_r3->unk_00 * 8);
    temp_r3_2                      = (Unk2 *) (((Obj *) data_ov029_0215a540)->unk_1c);
    temp_r3_2->unk_02 = 0;
    sp4                            = 0xC0;
    func_0206cbf8(sp4, temp_r3_2->unk_04, temp_r3_2->unk_00 * 8);
    func_020d6a50();
}
