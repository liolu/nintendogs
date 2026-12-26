/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Unk2;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    void *unk_18;
    void *unk_1c;
} Obj;

M2C_UNK func_0206bab4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0206bb1c(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0207cb18();                            /* extern */
M2C_UNK func_020d65a0();                            /* extern */
M2C_UNK func_020d6688();                            /* extern */
extern void *data_ov029_0215a540;

void func_ov029_0215a1e4(void) {
    Unk1 *temp_r0;
    Unk2 *temp_r0_2;

    temp_r0 = (Unk1 *) (((Obj *) data_ov029_0215a540)->unk_18);
    func_0206bb1c(temp_r0->unk_04, 0, temp_r0->unk_00 * 8);
    temp_r0_2 = (Unk2 *) (((Obj *) data_ov029_0215a540)->unk_1c);
    func_0206bab4(temp_r0_2->unk_04, 0, temp_r0_2->unk_00 * 8);
    func_020d6688();
    func_0207cb18();
    func_020d65a0();
}
