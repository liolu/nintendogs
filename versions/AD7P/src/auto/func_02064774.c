/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

s32 func_0206420c();                                /* extern */
void *func_02064228();                              /* extern */
M2C_UNK func_02080934(void *, M2C_UNK);             /* extern */

u16 func_02064774(void) {
    u16 temp_r0;
    Unk1 *temp_r2;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_02064228();
    if (func_0206420c() != 0) {
        return 0U;
    }
    func_02080934(temp_r4->unk_04, 2);
    temp_r2 = (Unk1 *) (temp_r4->unk_04);
    temp_r0 = temp_r2->unk_00;
    switch (temp_r0) {                              /* irregular */
        case 9:
            func_02080934((u8 *) temp_r2 + 0x17E, 2);
            if (M2C_FIELD(temp_r4->unk_04, u16 *, 0x17E) == 0) {
                return 0U;
            }
        case 10:
        case 11:
            func_02080934(temp_r4->unk_04 + 0xB8, 2);
            return M2C_FIELD(temp_r4->unk_04, u16 *, 0xB8);
        default:
            return 0U;
    }
}
