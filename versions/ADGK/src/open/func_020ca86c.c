#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

s32 func_ov006_0216500c(s32, s32);
s32 func_01ffd77c(s32);
void func_020c9f14(s32, s32 *);

void func_020ca86c(s32 arg0, s32 arg1) {
    s32 a;
    s32 t;
    s32 *dst;

    dst = (s32 *) arg0;
    switch (func_ov006_0216500c(arg0, arg1)) {
        case 1:
        case 2:
        case 3:
            a = data_02144e94;
            t = func_01ffd77c(arg1);
            func_020c9f14(t, dst + 3);
            *(Struct12 *) dst = *(Struct12 *) (dst + 3);
            dst[1] += data_02144ea4;
            dst[2] += data_02144ea0;
            dst[6] = 0;
            dst[7] = 0x1000;
            dst[8] = 0;
            dst[9] = a;
            break;
        default:
            a = data_02144e98;
            t = func_01ffd77c(arg1);
            func_020c9f14(t, dst + 3);
            *(Struct12 *) dst = *(Struct12 *) (dst + 3);
            dst[1] += data_02144ea4;
            dst[2] += data_02144ea0;
            dst[6] = 0;
            dst[7] = 0x1000;
            dst[8] = 0;
            dst[9] = a;
            break;
    }
}
