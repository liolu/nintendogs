#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
s32 func_02070bb4(s32, s32, s32);
extern u8 data_0215424c[];
extern u8 data_0215432c[];
s32 func_0208b81c(Unk1 *arg0, s32 arg1, s32 arg2) {
    s32 r;
    u8 *tbl;

    r = 0;
    if (func_020969e4() != -0xB) {
        tbl = data_0215432c;
        if (((Obj *) data_0215424c)->unk_18 == 0x1F) {
            r = func_0208fb70(tbl, arg0->unk_0c, 9, arg2);
        } else {
            r = func_0208fb70(tbl, arg0->unk_0c, 8, arg2);
        }
        func_02070bb4((s32) tbl, 0, arg1);
    }
    return r;
}
