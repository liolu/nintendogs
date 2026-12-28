#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

s32 func_ov005_0215dd28(s32, s32);
s32 func_01ffda04(s32);
void func_0211299c(s32, s32 *);

void func_021132f4(s32 arg0, s32 arg1) {
    s32 a;
    s32 t;
    s32 *dst;

    dst = (s32 *) arg0;
    switch (func_ov005_0215dd28(arg0, arg1)) {
        case 1:
        case 2:
        case 3:
            a = data_02148eb8;
            t = func_01ffda04(arg1);
            func_0211299c(t, dst + 3);
            *(Struct12 *) dst = *(Struct12 *) (dst + 3);
            dst[1] += data_02148ec8;
            dst[2] += data_02148ec4;
            dst[6] = 0;
            dst[7] = 0x1000;
            dst[8] = 0;
            dst[9] = a;
            break;
        default:
            a = data_02148ebc;
            t = func_01ffda04(arg1);
            func_0211299c(t, dst + 3);
            *(Struct12 *) dst = *(Struct12 *) (dst + 3);
            dst[1] += data_02148ec8;
            dst[2] += data_02148ec4;
            dst[6] = 0;
            dst[7] = 0x1000;
            dst[8] = 0;
            dst[9] = a;
            break;
    }
}
