/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

M2C_UNK func_02066ed0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02066f38(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_020780e0();                            /* extern */
M2C_UNK func_020fdb3c();                            /* extern */
M2C_UNK func_020fdc24();                            /* extern */

void func_ov029_0215f044(void) {
    Unk1 *temp_r0;
    Unk2 *temp_r0_2;

    temp_r0 = (Unk1 *) (((Obj *) data_ov029_0215f3a0)->unk_18);
    func_02066f38(temp_r0->unk_04, 0, temp_r0->unk_00 * 8);
    temp_r0_2 = (Unk2 *) (((Obj *) data_ov029_0215f3a0)->unk_1c);
    func_02066ed0(temp_r0_2->unk_04, 0, temp_r0_2->unk_00 * 8);
    func_020fdc24();
    func_020780e0();
    func_020fdb3c();
}
