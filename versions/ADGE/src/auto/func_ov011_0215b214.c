/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0x34];
    s32 unk_7c;
} Obj;

void *func_020c9990();                              /* extern */
M2C_UNK func_020ca4b0(void *, M2C_UNK *);           /* extern */
extern M2C_UNK func_ov011_0215b254;

void *func_ov011_0215b214(void) {
    Obj *temp_r0;

    temp_r0                         = (Obj *) func_020c9990();
    temp_r0->unk_3c = 0;
    temp_r0->unk_40 = 0x2000;
    temp_r0->unk_44 = 0;
    func_020ca4b0(temp_r0, &func_ov011_0215b254);
    temp_r0->unk_7c = 0x6000;
    return temp_r0;
}
