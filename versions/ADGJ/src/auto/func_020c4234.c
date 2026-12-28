/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void **unk_04;
} Unk2;

typedef struct {
    void *unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    void *unk_00;
    void **unk_04;
} Obj;

void *func_020c4234(Unk1 *arg0, Obj *arg1) {
    Unk2 *temp_r3;

    temp_r3 = (Unk2 *) (arg1->unk_00);
    if (temp_r3 == NULL) {
        if (arg0->unk_00 == arg1) {
            arg0->unk_00 = NULL;
        } else {
            *arg1->unk_04 = NULL;
        }
    } else if (arg0->unk_00 == arg1) {
        arg0->unk_00                      = temp_r3;
        M2C_FIELD(arg0->unk_00, s32 *, 4) = 0;
    } else {
        temp_r3->unk_04 = (void **) arg1->unk_04;
        *arg1->unk_04   = arg1->unk_00;
    }
    arg0->unk_04 = (s32) (arg0->unk_04 - 1);
    return arg1;
}
