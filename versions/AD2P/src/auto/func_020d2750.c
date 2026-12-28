/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x60];
    s16 unk_60;
} Obj;

M2C_UNK func_02044ca0(M2C_UNK);                     /* extern */
M2C_UNK func_020cfa28(void *);                      /* extern */

void func_020d2750(Obj *arg0) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) ((u8 *) arg0 + 0x60);
    func_02044ca0(0);
    func_020cfa28(arg0);
    arg0->unk_60    = 2;
    temp_r4->unk_02 = 2;
    temp_r4->unk_04 = 2;
}
