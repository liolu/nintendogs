#include "m2c.h"

#include "globals.h"

extern u8 data_0213f2a0[];

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
s32 func_02090ec4(void);
s32 func_020e87e8(void);
s32 func_01ffdb08(s32);
s32 func_0202816c(s32);
s32 func_020280f0(s32);
s32 func_0208d378(s32, s32);
s32 func_020b843c(u32 arg0, s32 arg1) {
    s32 r = (s32) data_0213f2a0;

    switch (arg0) {
        case 0x30000:
            r = func_02090ec4();
            break;
        case 0x30002:
            if (arg1 != 0) {
                r = func_020e87e8();
            } else {
                r = func_0202816c(func_01ffdb08(((Obj *) data_021538d8)->unk_11c)) + 0x78;
            }
            break;
        case 0x3000D: {
            s32 base = func_0202816c(func_01ffdb08(((Obj *) data_021538d8)->unk_11c)) + 0x90;
            r        = ((Obj *) data_021538d8)->unk_11e * 0x3C + base;
            r += 0x12;
            break;
        }
        case 0x30005: {
            s32 v = func_01ffdb08(((Obj *) data_021538d8)->unk_11c);
            if (v != 0) {
                r = func_0208d378(func_020280f0(v), arg1);
            }
            break;
        }
    }
    return r;
}
