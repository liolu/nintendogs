/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_02112744(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02117d8c(void *);                      /* extern */

void func_02118b64(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = arg0->unk_04;
    if (temp_r0 > 0) {
        arg0->unk_04 = (s32) (temp_r0 - 1);
        if (arg0->unk_04 == 0) {
            temp_r0_2 = ((Unk1 *) data_0215be48)->unk_a8;
            if (temp_r0_2 == 7) {
                if (temp_r0_2 == 7) {
                    func_02112798(0, 0, 0);
                }
                func_02117d8c((u8 *) arg0 + 0x124);
            }
        }
    }
    temp_r0_3 = arg0->unk_08;
    if (temp_r0_3 <= 0) {
        return;
    }
    arg0->unk_08 = (s32) (temp_r0_3 - 1);
    if (arg0->unk_08 != 0) {
        return;
    }
    if (((Unk1 *) data_0215be48)->unk_a8 != 7) {
        return;
    }
    func_02112744(0, &data_0214a46c, 0);
    func_02112744(0, &data_0214a45c, 1);
}
