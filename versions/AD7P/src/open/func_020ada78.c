#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
} Obj;
s32 func_02003aec(void);
s32 func_02003ab4(void);
s32 func_020ada78(Obj *arg0) {
    u16 f   = arg0->unk_2c;
    s32 ret = 1;

    if (f & 1) {
        if (func_02003aec() == 0) {
            ret = 0;
        }
    } else if (f & 2) {
        if (func_02003ab4() == 0) {
            ret = 0;
        }
    } else {
        Unk1 *p = (Unk1 *) ((u8 *) data_0215bd78);

        if ((u8 *) p != 0) {
            s32 bc = *(volatile s32 *) ((u8 *) p + 0xBC);

            if (p->unk_b8 == bc) {
                ret = 0;
            }
        }
    }
    return ret;
}
