#include "m2c.h"

#include "globals.h"

extern u8 data_0213bd58[];

typedef struct {
    u8 unk_00[0x112];
    s16 unk_112;
} Obj;
s32 func_01ffda04(s32);
s32 func_02028144(s32);
s32 func_020280c8(s32);
s32 func_020c55c8(s32, s32);
s32 func_020b261c(void);
s32 func_020a1534(s32 arg0, s32 arg1) {
    s32 r = (s32) data_0213bd58;

    switch (arg0) {
        case 0x30002:
            r = func_02028144(func_01ffda04(((Obj *) data_02153720)->unk_112)) + 0x78;
            break;
        case 0x30005: {
            s32 v = func_01ffda04(((Obj *) data_02153720)->unk_112);
            if (v != 0) {
                r = func_020c55c8(func_020280c8(v), arg1);
            }
            break;
        }
        case 0x3000D:
            r = func_020b261c();
            break;
    }
    return r;
}
