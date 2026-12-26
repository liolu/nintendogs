/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
    s16 unk_7e;
} Obj;

s32 func_020a6b10();                                /* extern */
s32 func_020cf588(M2C_UNK, s16);                    /* extern */
extern void *data_0215a064;

void func_02114310(s16 arg0) {
    s32 temp_r0;

    temp_r0 = func_020a6b10();
    if (((temp_r0 == 2) || (temp_r0 == 7) || (temp_r0 == 0xF)) && (func_020cf588(0, arg0) > 0)) {
        ((Obj *) data_0215a064)->unk_7e = arg0;
    }
    ((Obj *) data_0215a064)->unk_7c = -1;
}
