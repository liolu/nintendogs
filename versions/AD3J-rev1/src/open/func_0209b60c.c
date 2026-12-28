#include "m2c.h"

#include "globals.h"

extern u8 data_0213bd44[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s32 func_01ffda04(s32);
s32 func_020280c8();
s32 func_02028144();
s32 func_020c55c4(s32, s32);
s32 func_0209b60c(s32 arg0, s32 arg1) {
    s32 r4 = (s32) data_0213bd44;
    s32 t  = func_01ffda04(((Obj *) data_02153708)->unk_0e);

    switch (arg0) {
        case 0x30002:
            r4 = func_02028144() + 0x78;
            break;
        case 0x30005:
            if (t != 0) {
                r4 = func_020c55c4(func_020280c8(), arg1);
            }
            break;
    }
    return r4;
}
