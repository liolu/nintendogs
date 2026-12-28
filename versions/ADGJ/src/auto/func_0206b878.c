/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
    u8 unk_86[0x40];
    s16 unk_c6;
} Obj;

M2C_UNK func_020780a4(M2C_UNK);

s32 func_0206b878(void) {
    s16 temp_r0;

    if (((void *) data_0214b688) != NULL) {
        temp_r0 = ((Obj *) ((void *) data_0214b688))->unk_84;
        switch (temp_r0) {                          /* irregular */
            case 1:
                return (s32) ((Obj *) ((void *) data_0214b688))->unk_c6;
            case 8:
                return func_020780a4(-1);
            default:
                return -1;
        }
    } else {
        return -1;
    }
}
