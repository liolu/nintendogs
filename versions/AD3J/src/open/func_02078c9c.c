#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x4a];
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

s32 func_0210dcfc(s32);
void func_0209924c(void *, void *, void *);
void func_02099280(s32, void *, s32);
void func_01ff832c(s32, s32 *, s32 *, s32);

void func_02078c9c(s32 arg0, Obj *arg1) {
    s32 mat[6];
    s32 x, y, z;
    Struct12 tmp;
    Struct12 m;
    s32 *dst;

    dst = (s32 *) arg0;
    if ((s32) arg1 == 0) {
        return;
    }
    switch (arg1->unk_94) {
        case 0x40:
        case 0x41:
        case 0x42:
            if (func_0210dcfc((s32) arg1) != 0) {
                tmp = *(Struct12 *) ((s32) arg1 + 0xBC);
                func_0209924c(&tmp, (s32 *) (dst + 3), (s32 *) &m);
                func_02099280((s32) dst, &m, (s32) dst);
                *(Struct12 *) (dst + 3) = tmp;
            } else {
                tmp    = *(Struct12 *) ((s32) arg1 + 0xBC);
                x      = arg1->unk_e0;
                z      = arg1->unk_e8;
                y      = arg1->unk_e4;
                mat[0] = x;
                mat[1] = y;
                mat[2] = z;
                mat[3] = 0;
                mat[4] = 0x1000;
                mat[5] = 0;
                func_01ff832c(data_0213a854, mat, (s32 *) &tmp, (s32) dst);
                func_01ff832c(data_0213a850, mat + 3, (s32 *) dst, (s32) dst);
                func_01ff832c(data_0213a84c, mat, (s32 *) &tmp, (s32) (dst + 3));
            }
            dst[6] = 0;
            dst[7] = 0x1000;
            dst[8] = 0;
            dst[9] = data_0213a848;
            break;
        default:
            return;
    }
}
