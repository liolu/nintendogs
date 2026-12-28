#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s16 unk_34;
} Obj;

void func_02070354(void **arg0, s16 arg1, s16 arg2) {
    Obj *temp_ip;

    temp_ip = (Obj *) (*arg0);
    if (temp_ip == NULL) {
        return;
    }
    temp_ip->unk_34               = 2;
    M2C_FIELD(*arg0, s16 *, 0x38) = arg1;
    M2C_FIELD(*arg0, s16 *, 0x3A) = arg2;
}
