#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

s32 func_01ffd77c(s32);
void func_ov006_02164fec(void *);
void func_020c9f14(s32, s32 *);
void func_02063658(void *, void *, void *);
void func_020da18c(void *, s32);
void func_01ffdde8(s32, s32 *, s32 *, s32);
void *func_02007568(s32, s32);

void func_020ca988(s32 arg0, s32 arg1) {
    Struct12 a;
    Struct12 b;
    Struct12 c;
    s32 *dst;
    s32 idx;

    dst = (s32 *) arg0;
    idx = func_01ffd77c(arg1);
    if (idx != 0) {
        func_ov006_02164fec(&a);
        func_020c9f14(idx, (s32 *) &b);
        func_02063658(&a, &b, &c);
        func_020da18c(&c, 0x1E000);
        func_01ffdde8(0x800, (s32 *) &c, (s32 *) &b, (s32) (dst + 3));
    } else {
        *(Struct12 *) (dst + 3) = *(Struct12 *) ((u8 *) func_02007568(0, 0) + 8);
    }
    *(Struct12 *) dst = *(Struct12 *) (dst + 3);
    dst[1] += data_02144ea4;
    dst[2] += data_02144ea0;
    dst[6] = 0;
    dst[7] = 0x1000;
    dst[8] = 0;
    dst[9] = data_02144e9c;
}
