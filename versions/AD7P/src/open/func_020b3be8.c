#include "m2c.h"

#include "globals.h"

extern u8 data_02142d8c[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s32 func_01ffdb08(s32);
s32 func_02028170();
s32 func_020281ec();
s32 func_0208fbb4(s32, s32);
s32 func_020b3be8(s32 arg0, s32 arg1) {
    s32 r4 = (s32) data_02142d8c;
    s32 t  = func_01ffdb08(((Obj *) data_02159b14)->unk_0e);

    switch (arg0) {
        case 0x30002:
            r4 = func_020281ec() + 0x78;
            break;
        case 0x30005:
            if (t != 0) {
                r4 = func_0208fbb4(func_02028170(), arg1);
            }
            break;
    }
    return r4;
}
