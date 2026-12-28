#include "m2c.h"

#include "globals.h"

extern u8 data_02144828[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s32 func_01ffd77c(s32);
s32 func_020231d0();
s32 func_0202324c();
s32 func_02090460(s32, s32);
s32 func_020b49bc(s32 arg0, s32 arg1) {
    s32 r4 = (s32) data_02144828;
    s32 t  = func_01ffd77c(((Obj *) data_0215ca3c)->unk_0e);

    switch (arg0) {
        case 0x30002:
            r4 = func_0202324c() + 0x78;
            break;
        case 0x30005:
            if (t != 0) {
                r4 = func_02090460(func_020231d0(), arg1);
            }
            break;
    }
    return r4;
}
