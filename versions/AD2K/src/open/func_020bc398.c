#include "m2c.h"

#include "globals.h"

extern u8 data_02144848[];

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
s32 func_020948a0(void);
s32 func_0210d624(void);
s32 func_01ffd77c(s32);
s32 func_0202324c(s32);
s32 func_020231d0(s32);
s32 func_02090460(s32, s32);
s32 func_020bc398(u32 arg0, s32 arg1) {
    s32 r = (s32) data_02144848;

    switch (arg0) {
        case 0x30000:
            r = func_020948a0();
            break;
        case 0x30002:
            if (arg1 != 0) {
                r = func_0210d624();
            } else {
                r = func_0202324c(func_01ffd77c(((Obj *) data_0215ca54)->unk_11c)) + 0x78;
            }
            break;
        case 0x3000D: {
            s32 base = func_0202324c(func_01ffd77c(((Obj *) data_0215ca54)->unk_11c)) + 0x90;
            r        = ((Obj *) data_0215ca54)->unk_11e * 0x3C + base;
            r += 0x12;
            break;
        }
        case 0x30005: {
            s32 v = func_01ffd77c(((Obj *) data_0215ca54)->unk_11c);
            if (v != 0) {
                r = func_02090460(func_020231d0(v), arg1);
            }
            break;
        }
    }
    return r;
}
