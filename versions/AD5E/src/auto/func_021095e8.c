/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x1d0];
    void *unk_1d0;
    s32 unk_1d4;
} Obj;

M2C_UNK func_0211ca84(); /* extern */
M2C_UNK func_02121914();                /* extern */

void func_021095e8(Obj *arg0) {
    s32 temp_r5;
    Unk1 *temp_r4;

    func_02121914((u8 *) arg0 + 0x130, 1);
    func_02121914((u8 *) arg0 + 0x150, 1);
    func_02121914((u8 *) arg0 + 0x170, 1);
    func_02121914((u8 *) arg0 + 0x190, 1);
    func_02121914((u8 *) arg0 + 0x1B0, 1);
    temp_r4 = (Unk1 *) (arg0->unk_1d0);
    if (temp_r4 == NULL) {
        return;
    }
    temp_r5 = arg0->unk_1d4;
    func_0211ca84(2, temp_r4->unk_00, -0x20, -0x20, temp_r5, temp_r5, 0, 0x1F, 2);
    func_0211ca84(2, temp_r4->unk_02, -0x20, -0x20, temp_r5, temp_r5, 0, 0x1E, 2);
}
