/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x28];
    u8 unk_28;
} Unk1;

typedef struct {
    u8 pad_0[0x6e];
    s8 unk_6e;
    s8 unk_6f;
} Obj;
s32 func_021016e8(s32, s32, s32);
typedef struct {
    u8 pad_0[8];
    u8 d[6];
} Unk9;

static inline s32 Any(Unk9 *p) {
    s32 found = 0;
    s16 i;

    for (i = 0; i < 6; i++) {
        if (p->d[i] != 0) {
            found = 1;
            break;
        }
    }
    return found;
}

s32 func_02104320(Obj *arg0, s32 arg1, s32 arg2) {
    s32 ret;
    s32 base;
    s16 n;
    s16 i;
    s8 *p;

    ret  = -1;
    base = (s32) arg0 + 0x848;
    if (Any((Unk9 *) base) != 0) {
        if (func_021016e8(base, arg1, arg2) == 0) {
            if (arg0->unk_6e >= arg0->unk_6f) {
                ret = 0;
            } else {
                i = n = 0;
                p     = (s8 *) ((s32) arg0 + 0x90);
                do {
                    if (((Unk1 *) p)->unk_28 != 0) {
                        n = (s16) (n + 1);
                    }
                    p += 0x3C;
                    i = (s16) (i + 1);
                } while (i < 0x14);
                if (n >= 0xF) {
                    ret = 1;
                }
            }
        } else {
            i = n = 0;
            p     = (s8 *) ((s32) arg0 + 0x90);
            do {
                if (((Unk1 *) p)->unk_28 != 0) {
                    n = (s16) (n + 1);
                }
                p += 0x3C;
                i = (s16) (i + 1);
            } while (i < 0x14);
            if (n >= 0xF) {
                ret = 1;
            }
        }
    }
    return ret;
}
