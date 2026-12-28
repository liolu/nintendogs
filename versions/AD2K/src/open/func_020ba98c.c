#include "m2c.h"

#include "globals.h"

extern u8 data_02144844[];

typedef struct {
    u8 unk_00[0x112];
    s16 unk_112;
} Obj;
s32 func_01ffd77c(s32);
s32 func_0202324c(s32);
s32 func_020231d0(s32);
s32 func_02090460(s32, s32);
s32 func_0210d624(void);
s32 func_020ba98c(s32 arg0, s32 arg1) {
    s32 r = (s32) data_02144844;

    switch (arg0) {
        case 0x30002:
            r = func_0202324c(func_01ffd77c(((Obj *) data_0215ca54)->unk_112)) + 0x78;
            break;
        case 0x30005: {
            s32 v = func_01ffd77c(((Obj *) data_0215ca54)->unk_112);
            if (v != 0) {
                r = func_02090460(func_020231d0(v), arg1);
            }
            break;
        }
        case 0x3000D:
            r = func_0210d624();
            break;
    }
    return r;
}
