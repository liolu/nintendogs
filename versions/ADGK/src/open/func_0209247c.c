#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Obj;
u8 *func_0209247c(Obj *arg0, s32 arg1) {
    long i;
    register Unk1 *found;
    u8 *p;
    s16 count;

    count = arg0->unk_18;
    found = (Unk1 *) 0;
    i     = 0;
    if (0 < count) {
        p = (u8 *) arg0 + 0x25C;
        do {
            if (*(u32 *) p == arg1) {
                found = (Unk1 *) p;
                break;
            }
            i += 1;
            p += 8;
        } while (i < count);
    }
    if (!(u8 *) found) {
        p                        = (u8 *) arg0 + 0x25C;
        found                    = (Unk1 *) (p + count * 8);
        *(u32 *) (p + count * 8) = arg1;
        found->unk_04            = 0;
        arg0->unk_18             = arg0->unk_18 + 1;
    }
    return (u8 *) found;
}
