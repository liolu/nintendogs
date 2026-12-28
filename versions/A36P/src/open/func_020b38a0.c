#include "m2c.h"

#include "globals.h"

extern u8 data_021425cc[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s32 func_01ffdb08(s32);
s32 func_02028100();
s32 func_0202817c();
s32 func_0208fc60(s32, s32);
s32 func_020b38a0(s32 arg0, s32 arg1) {
    s32 r4 = (s32) data_021425cc;
    s32 t  = func_01ffdb08(((Obj *) data_0215942c)->unk_0e);

    switch (arg0) {
        case 0x30002:
            r4 = func_0202817c() + 0x78;
            break;
        case 0x30005:
            if (t != 0) {
                r4 = func_0208fc60(func_02028100(), arg1);
            }
            break;
    }
    return r4;
}
