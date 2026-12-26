#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    u8 unk_20[0x40];
    s32 unk_60;
    s32 unk_64;
} Obj;

s32 func_0207eb18(Obj *arg0) {
    if (arg0 == NULL) {
        return 1;
    }
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0;
    arg0->unk_00    = 0x67452301;
    arg0->unk_04    = 0xEFCDAB89;
    arg0->unk_08    = 0x98BADCFE;
    arg0->unk_0c  = 0x10325476;
    arg0->unk_10 = 0xC3D2E1F0;
    arg0->unk_60 = 0;
    arg0->unk_64 = 0;
    return 0;
}
