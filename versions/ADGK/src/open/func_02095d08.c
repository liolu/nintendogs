#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x6e];
    s8 unk_6e;
    s8 unk_6f;
} Obj;
s32 func_020936f0(s32);
s32 func_02092f58(s32, s32, s32);
s32 func_02095d08(Obj *arg0, s32 arg1, s32 arg2) {
    s32 ret;
    s32 base;
    s16 n;
    s16 i;
    s8 *p;

    ret  = -1;
    base = (s32) arg0 + 0x848;
    if (func_020936f0(base) != 0) {
        if (func_02092f58(base, arg1, arg2) == 0) {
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
