#include "m2c.h"

#include "globals.h"

extern s32 data_0214a9dc;
extern s32 data_0214a9d0;
extern s32 data_0214a9d4;
extern s32 data_0214a9cc;
extern s32 data_0214a9b8;
extern s32 data_0214a9ac;
extern s32 data_0214a9b0;
extern s32 data_0214a9f0;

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
void func_02120030();
s32 func_0210548c();
s32 func_0210547c();
s32 func_02110024();
void func_02112514();
s32 func_02061c68();
void func_021204d0(Obj *arg0) {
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
            func_02120030((s32) arg0, 1);
            break;
        case 1:
            x            = func_0210548c();
            y            = func_0210547c();
            tmp[1]       = y;
            tmp[0]       = 0;
            tmp[2]       = x;
            arg0->unk_42 = (s16) func_02110024(-1);
            func_02112514((s32) arg0 + 4, tmp, arg0->unk_42);
            break;
        case 2:
            if (((Unk1 *) data_021538bc)->unk_06 != 0x12) {
                arg0->unk_34 = data_0214a9dc;
                a            = data_0214a9d0;
                b            = data_0214a9d4;
                f            = (func_02061c68() << 12) / 0x7FFF;
                d            = a - b;
                v            = b + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_0214a9cc;
            } else {
                arg0->unk_34 = data_0214a9b8;
                a2           = data_0214a9ac;
                b2           = data_0214a9b0;
                f            = (func_02061c68() << 12) / 0x7FFF;
                d            = a2 - b2;
                v            = b2 + (s32) (((s64) d * f + 0x800) >> 12);
                arg0->unk_38 = (s16) (((s64) v * 0xB60B60B60BLL + 0x80000000000LL) >> 44);
                arg0->unk_3c = data_0214a9f0;
            }
            break;
    }
}
