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

M2C_UNK func_0206be9c(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0206bf04(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0207d038();                            /* extern */
M2C_UNK func_020fcb28();                            /* extern */
M2C_UNK func_020fcc10();                            /* extern */

void func_ov029_0215bfa4(void) {
    Unk1 *temp_r0;
    Unk2 *temp_r0_2;

    temp_r0 = (Unk1 *) (((Obj *) data_ov029_0215c300)->unk_18);
    func_0206bf04(temp_r0->unk_04, 0, temp_r0->unk_00 * 8);
    temp_r0_2 = (Unk2 *) (((Obj *) data_ov029_0215c300)->unk_1c);
    func_0206be9c(temp_r0_2->unk_04, 0, temp_r0_2->unk_00 * 8);
    func_020fcc10();
    func_0207d038();
    func_020fcb28();
}
