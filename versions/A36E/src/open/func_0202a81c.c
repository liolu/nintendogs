#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xea];
    u16 unk_ea;
} Obj;
s32 func_0206784c(s32, s32 *);
s32 func_0202a81c(s32 arg0) {
    s32 buf[3];
    s32 n;
    s32 v;
    s32 *seed;
    u16 r;

    buf[0] = ((s32 *) data_0214ecd8)[0x13];
    buf[1] = ((s32 *) data_0214ecd8)[0x16];
    buf[2] = ((s32 *) data_0214ecd8)[0x19];
    v      = func_0206784c(arg0 + 0x2A0, buf) > 0 ? func_0206784c(arg0 + 0x2A0, buf) : -func_0206784c(arg0 + 0x2A0, buf);
    if (v > 0x8000) {
        seed  = data_0214b904;
        n     = *seed * 0x10DCD + 1;
        r     = (u16) ((u32) (u16) n * 3 >> 16);
        *seed = n;
        switch (r) {
            case 0:
                ((Obj *) arg0)->unk_ea = 0x42E;
                return 1;
            case 1:
                ((Obj *) arg0)->unk_ea = 0x42F;
                return 1;
            case 2:
                ((Obj *) arg0)->unk_ea = 0x430;
                return 1;
        }
    }
    seed  = data_0214b904;
    n     = *seed * 0x10DCD + 1;
    r     = (u16) ((u32) (u16) n * 2 >> 16);
    *seed = n;
    switch (r) {
        case 0:
            ((Obj *) arg0)->unk_ea = 0x42C;
            return 1;
        case 1:
            ((Obj *) arg0)->unk_ea = 0x42D;
            return 1;
    }
    return 0;
}
