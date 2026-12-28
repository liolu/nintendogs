#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

s32 func_ov006_02161f6c(s32, s32);
s32 func_01ffdb08(s32);
void func_0209ddb0(s32, s32 *);

void func_0209e708(s32 arg0, s32 arg1) {
    s32 a;
    s32 t;
    s32 *dst;

    dst = (s32 *) arg0;
    switch (func_ov006_02161f6c(arg0, arg1)) {
        case 1:
        case 2:
        case 3:
            a = data_0213f56c;
            t = func_01ffdb08(arg1);
            func_0209ddb0(t, dst + 3);
            *(Struct12 *) dst = *(Struct12 *) (dst + 3);
            dst[1] += data_0213f57c;
            dst[2] += data_0213f578;
            dst[6] = 0;
            dst[7] = 0x1000;
            dst[8] = 0;
            dst[9] = a;
            break;
        default:
            a = data_0213f570;
            t = func_01ffdb08(arg1);
            func_0209ddb0(t, dst + 3);
            *(Struct12 *) dst = *(Struct12 *) (dst + 3);
            dst[1] += data_0213f57c;
            dst[2] += data_0213f578;
            dst[6] = 0;
            dst[7] = 0x1000;
            dst[8] = 0;
            dst[9] = a;
            break;
    }
}
