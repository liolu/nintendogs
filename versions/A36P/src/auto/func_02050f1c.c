/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

s32 func_02027894(void *, s32);                     /* extern */
s32 func_0202e304(void *);                          /* extern */
s32 func_02036578();                                /* extern */
s32 func_02050fdc(void *, s32);                     /* extern */
s32 func_020512d8(void *, s32);                     /* extern */

s32 func_02050f1c(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02036578();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_0202e304(arg0) != 0) {
        arg0->unk_484 = 1;
        return func_02050fdc(arg0, temp_r0);
    }
    temp_r0_2 = func_02027894(arg0, temp_r0);
    switch (temp_r0_2) {                            /* irregular */
        case 1:
        case 2:
            arg0->unk_484 = temp_r0_2;
            return func_020512d8(arg0, temp_r0);
        case 0:
            arg0->unk_484 = temp_r0_2;
            return func_02050fdc(arg0, temp_r0);
        default:
            return 0;
    }
}
