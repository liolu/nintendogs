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
s32 func_02110ec4(void *, M2C_UNK);
s32 func_02033dec(s32);
s32 func_02033da4(s32);
M2C_UNK func_02093034(s32);
M2C_UNK func_0210fd98(void *);
s32 func_0210fd28(void *, M2C_UNK);
void func_0210c974(Obj *arg0, M2C_UNK arg1) {
    s32 temp;

    temp = func_01ffda04(arg1);
    if (temp == 0) {
        return;
    }
    if (func_02110ec4(arg0, arg1) == 0) {
        return;
    }
    switch (arg0->unk_90) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_0210fd98(arg0);
            break;
        case 1:
        case 3:
            if (func_02033dec(temp) != 0) {
                func_02093034(2);
            } else {
                func_02093034(1);
            }
            func_0210fd28(arg0, arg1);
            ((Unk1 *) data_02153720)->unk_50 = 0;
            break;
    }
}
