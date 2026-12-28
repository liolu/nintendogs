#include "m2c.h"

#include "globals.h"

extern u8 data_0213f29c[];

typedef struct {
    u8 unk_00[0x112];
    s16 unk_112;
} Obj;
s32 func_01ffdb08(s32);
s32 func_0202816c(s32);
s32 func_020280f0(s32);
s32 func_0208d378(s32, s32);
s32 func_020e87e8(void);
s32 func_020b69d0(s32 arg0, s32 arg1) {
    s32 r = (s32) data_0213f29c;

    switch (arg0) {
        case 0x30002:
            r = func_0202816c(func_01ffdb08(((Obj *) data_021538d8)->unk_112)) + 0x78;
            break;
        case 0x30005: {
            s32 v = func_01ffdb08(((Obj *) data_021538d8)->unk_112);
            if (v != 0) {
                r = func_0208d378(func_020280f0(v), arg1);
            }
            break;
        }
        case 0x3000D:
            r = func_020e87e8();
            break;
    }
    return r;
}
