#include "m2c.h"

#include "globals.h"

extern u8 data_0213bd5c[];

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
s32 func_020c90b8(void);
s32 func_020b261c(void);
s32 func_01ffda04(s32);
s32 func_02028144(s32);
s32 func_020280c8(s32);
s32 func_020c55c4(s32, s32);
s32 func_020a2f40(u32 arg0, s32 arg1) {
    s32 r = (s32) data_0213bd5c;

    switch (arg0) {
        case 0x30000:
            r = func_020c90b8();
            break;
        case 0x30002:
            if (arg1 != 0) {
                r = func_020b261c();
            } else {
                r = func_02028144(func_01ffda04(((Obj *) data_02153720)->unk_11c)) + 0x78;
            }
            break;
        case 0x3000D: {
            s32 base = func_02028144(func_01ffda04(((Obj *) data_02153720)->unk_11c)) + 0x90;
            r        = ((Obj *) data_02153720)->unk_11e * 0x3C + base;
            r += 0x12;
            break;
        }
        case 0x30005: {
            s32 v = func_01ffda04(((Obj *) data_02153720)->unk_11c);
            if (v != 0) {
                r = func_020c55c4(func_020280c8(v), arg1);
            }
            break;
        }
    }
    return r;
}
