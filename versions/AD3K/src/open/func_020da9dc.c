#include "m2c.h"

#include "globals.h"

extern s32 data_02146c48;
extern s32 data_02146c3c;
extern s32 data_02146c40;
extern s32 data_02146c38;
extern s32 data_02146c24;
extern s32 data_02146c18;
extern s32 data_02146c1c;
extern s32 data_02146c5c;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    s16 unk_38;
    u8 unk_3a[0x2];
    s32 unk_3c;
    u8 unk_40[0x2];
    s16 unk_42;
} Obj;
void func_020da53c();
s32 func_020bf2e4();
s32 func_020bf2d4();
s32 func_020c9e7c();
void func_020cc590();
s32 func_0205d234();
void func_020da9dc(Obj *arg0) {
    s32 tmp[3];
    s32 x;
    s32 y;
    s32 b;
    s32 a;
    s32 d;
    s32 b2;
    s32 a2;
    s32 f;
    s32 v;

    *(s32 *) (s32) arg0 = 1;
    if (*(s32 *) (s32) arg0 == 0) {
        return;
    }
    *(s32 *) (s32) arg0 = 0;
    switch (*(s32 *) (s32) arg0) {
        case 0:
            func_020da53c((s32) arg0, 1);
            break;
        case 1:
            x            = func_020bf2e4();
            y            = func_020bf2d4();
            tmp[1]       = y;
            tmp[0]       = 0;
            tmp[2]       = x;
            arg0->unk_42 = (s16) func_020c9e7c(-1);
            func_020cc590((s32) arg0 + 4, tmp, arg0->unk_42);
            break;
        case 2:
            if (((Unk1 *) data_0215ca38)->unk_06 != 0x12) {
                arg0->unk_34 = data_02146c48;
                a            = data_02146c3c;
                b            = data_02146c40;
                f            = (func_0205d234() << 12) / 0x7FFF;
                d            = a - b;
                v            = b + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_02146c38;
            } else {
                arg0->unk_34 = data_02146c24;
                a2           = data_02146c18;
                b2           = data_02146c1c;
                f            = (func_0205d234() << 12) / 0x7FFF;
                d            = a2 - b2;
                v            = b2 + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_02146c5c;
            }
            break;
    }
}
