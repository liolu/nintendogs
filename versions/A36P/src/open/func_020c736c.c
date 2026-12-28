#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2e];
    s32 unk_c0;
    u8 unk_c4[0x34];
    s32 unk_f8;
} Obj;
extern s32 *data_02159468;
s32 func_01ffdb08(s32);
s32 func_020bd6b4(s32, s32);
s32 func_02034528(s32);
s32 func_020c736c(Obj *arg0, s32 arg1) {
    s32 idx;
    s32 t;

    idx = func_01ffdb08(arg1);
    if (idx != 0) {
        if (func_020bd6b4(idx, (s32) arg0) != 0) {
            if (arg0->unk_c0 < (arg0->unk_f8 << 1)) {
                return 1;
            }
            if (func_02034528(idx) != 0) {
                if (arg0->unk_90 == 3) {
                    t              = (*data_02159468 * 0x10DCD) + 1;
                    *data_02159468 = t;
                    if ((u16) t < 0x4000) {
                        return 1;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}
