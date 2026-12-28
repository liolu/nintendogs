#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

s32 func_01ffda04(s32);
void func_ov005_0215cb48(void *);
void func_0207813c(s32, s32 *);
void func_0209924c(void *, void *, void *);
void func_02087fd0(void *, s32);
void func_01ff832c(s32, s32 *, s32 *, s32);
void *func_02015d64(s32, s32);

void func_02078bb0(s32 arg0, s32 arg1) {
    Struct12 a;
    Struct12 b;
    Struct12 c;
    s32 *dst;
    s32 idx;

    dst = (s32 *) arg0;
    idx = func_01ffda04(arg1);
    if (idx != 0) {
        func_ov005_0215cb48(&a);
        func_0207813c(idx, (s32 *) &b);
        func_0209924c(&a, &b, &c);
        func_02087fd0(&c, 0x1E000);
        func_01ff832c(0x800, (s32 *) &c, (s32 *) &b, (s32) (dst + 3));
    } else {
        *(Struct12 *) (dst + 3) = *(Struct12 *) ((u8 *) func_02015d64(0, 0) + 8);
    }
    *(Struct12 *) dst = *(Struct12 *) (dst + 3);
    dst[1] += data_0213a844;
    dst[2] += data_0213a840;
    dst[6] = 0;
    dst[7] = 0x1000;
    dst[8] = 0;
    dst[9] = data_0213a83c;
}
