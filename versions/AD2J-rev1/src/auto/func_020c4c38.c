/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    M2C_UNK *unk_00;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    void *unk_0c;
} Obj;

void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02006518(void *);                      /* extern */
void *func_02078be4(s32);                           /* extern */

void *func_020c4c38(M2C_UNK arg0, s32 arg1) {
    Obj *temp_r0;
    Unk1 *temp_r0_2;

    temp_r0         = (Obj *) func_02003844(arg0, 0x18);
    temp_r0->unk_00 = &data_02143120;
    temp_r0->unk_04 = 0;
    temp_r0->unk_06 = 0;
    temp_r0->unk_08 = 0;
    temp_r0->unk_0c = NULL;
    func_02006518((u8 *) temp_r0 + 0x10);
    temp_r0->unk_08 = arg1;
    temp_r0->unk_0c = NULL;
    if (arg1 != 0) {
        temp_r0_2       = (Unk1 *) func_02078be4(arg1);
        temp_r0->unk_0c = (void *) ((u8 *) temp_r0_2 + M2C_FIELD(((u8 *) temp_r0_2 + temp_r0_2->unk_0e), s32 *, 0xC));
    }
    return temp_r0;
}
