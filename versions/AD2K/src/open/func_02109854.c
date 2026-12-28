#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x250];
    s32 unk_2fc;
} Obj;
void func_0210b57c(s32 arg0);
s32 func_01ffd77c(s32 arg0);
s32 func_020c8434(s32 arg0, s32 arg1);
void func_020c7014(s32 arg0, s32 arg1);
void func_02115730(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_02109854(s32 arg0, s32 arg1) {
    s32 *p;

    if (((Obj *) data_0215ec98)->unk_a8 != 5) {
        return;
    }
    func_0210b57c(2);
    p                                = (s32 *) ((u8 *) data_0215ec98 + 0x53b4);
    p[0]                             = arg0;
    p[1]                             = arg1;
    p[2]                             = 0x5A;
    ((Obj *) data_0215ec98)->unk_2fc = arg1;
}
