#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1434];
    s32 unk_1434;
} Obj;
extern void *data_02159e38;
s32 func_020cf098(s32 arg0) {
    s32 result = 0;
    s16 i;
    s32 *needle = (s32 *) ((s8 *) arg0 + 0x640);
    s32 ok;
    s8 *p;

    p = (s8 *) ((Obj *) data_02159e38)->unk_1434 + 4;
    for (i = 0; i < 0x32; i++) {
        ok = 1;

        if (*(s32 *) p == 0 && ((Unk1 *) p)->unk_04 == 0) {
            ok = 0;
        }
        if (ok != 0 && *(s32 *) p == needle[0] && ((Unk1 *) p)->unk_04 == needle[1]) {
            result = (s32) p;
            break;
        }
        p += 0xA4;
    }
    return result;
}
