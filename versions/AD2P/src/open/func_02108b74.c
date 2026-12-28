#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x250];
    s32 unk_2fc;
} Obj;
void func_0210a89c(s32 arg0);
s32 func_01ffdb08(s32 arg0);
s32 func_020c73d8(s32 arg0, s32 arg1);
void func_020c5fb8(s32 arg0, s32 arg1);
void func_021130dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_02108b74(s32 arg0, s32 arg1) {
    s32 *p;

    if (((Obj *) data_0215bca8)->unk_a8 != 5) {
        return;
    }
    func_0210a89c(2);
    p                                = (s32 *) ((u8 *) data_0215bca8 + 0x53A8);
    p[0]                             = arg0;
    p[1]                             = arg1;
    p[2]                             = 0x5A;
    ((Obj *) data_0215bca8)->unk_2fc = arg1;
}
