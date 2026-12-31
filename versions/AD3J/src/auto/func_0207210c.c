/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x50];
    s32 unk_50;
} Unk1;

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
} Obj;
s32 func_01ffda04(M2C_UNK);
s32 func_0207665c(void *, M2C_UNK);
s32 func_0203d764(s32);
s32 func_02033da4(s32);
M2C_UNK func_020cde38(s32);
M2C_UNK func_02075530(void *);
s32 func_020754c0(void *, M2C_UNK);
void func_0207210c(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffda04(arg1);
    if (temp == 0) {
        return;
    }
    if (func_0207665c(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_02075530(arg0);
            break;
        case 1:
        case 3:
            if (func_0203d764(temp) != 0) {
                func_020cde38(2);
            } else {
                func_020cde38(1);
            }
            func_020754c0(arg0, arg1);
            ((Unk1 *) data_021554c8)->unk_50 = 0;
            break;
    }
}
