#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x6];
    s8 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;

extern void *data_02159e38;

s32 func_020ce510(s32 *arg0, u8 *arg1) {
    s32 result = 1;
    s16 i      = 0;
    s32 found;
    s32 match;
    s16 j;
    u8 *p = (u8 *) ((Obj *) data_02159e38)->unk_141c + 0x568;

    do {
        found = 0;
        if (((Unk1 *) p)->unk_0e != 0) {
            if (!(arg0[0] == *(s32 *) p && arg0[1] == ((Unk1 *) p)->unk_04)) {
                match = 1;
                j     = 0;
                {
                    u8 *b = arg1;
                    u8 *a = p;
                    for (; j < 6; j++) {
                        if (a[8] != b[0]) {
                            match = 0;
                            break;
                        }
                        b++;
                        a++;
                    }
                }
                if (match == 0) {
                    goto next;
                }
            }
            found = 1;
        }
    next:
        if (found != 0) {
            result = 0;
            break;
        }
        i++;
        p += 0x10;
    } while (i < 0x14);
    return result;
}
