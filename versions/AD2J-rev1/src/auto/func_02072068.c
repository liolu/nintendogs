/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
} Obj;

void func_02072068(void **arg0, s16 arg1) {
    Obj *temp_r3;

    temp_r3 = (Obj *) (*arg0);
    if (temp_r3 != NULL) {
        temp_r3->unk_34               = 1;
        M2C_FIELD(*arg0, s16 *, 0x38) = arg1;
    }
}
