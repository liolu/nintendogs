#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x2];
    s16 unk_14c;
} Obj;

void func_0203e93c(Obj *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(((u8 *) arg0 + (arg1 * 2)), s16 *, 0x152) = arg2;
    switch (arg1) {                                 /* irregular */
        case 0:
            arg0->unk_148 = arg2;
            return;
        case 2:
            if ((s32) arg2 >= 0x14) {
                arg0->unk_14c = arg2;
            }
            return;
    }
}
