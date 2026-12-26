#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x250];
    s32 unk_2fc;
} Obj;
extern void *data_02159e70;
void func_020e3e2c(s32 arg0);
s32 func_01ffdb08(s32 arg0);
s32 func_020b0f74(s32 arg0, s32 arg1);
void func_020afb54(s32 arg0, s32 arg1);
void func_020ec470(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020e2104(s32 arg0, s32 arg1) {
    s32 *p;

    if (((Obj *) data_02159e70)->unk_a8 != 5) {
        return;
    }
    func_020e3e2c(2);
    p                                      = (s32 *) ((u8 *) data_02159e70 + 0x53A8);
    p[0]                                   = arg0;
    p[1]                                   = arg1;
    p[2]                                   = 0x5A;
    ((Obj *) data_02159e70)->unk_2fc = arg1;
}
