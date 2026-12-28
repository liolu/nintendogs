#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x1a];
    u16 unk_24;
    u16 unk_26;
} Obj;
s32 func_020df130(void);
s32 func_020a19d0(void);
s32 func_0209b914(void *arg0);
s32 func_0209a9ec(void);
s32 func_0209d57c(s32 arg0, s32 arg1) {
    s32 i;
    s32 idx;
    s32 count;
    u16 bit;

    if ((func_020df130() != -0xB) && (func_020a19d0() == 0)) {
        count = *(s32 *) arg0;
        for (i = 0; i < count; i = (s16) (i + 1)) {
            if (*(s32 *) (arg0 + i * 4 + 0x18) != 0) {
                if (arg1 == *(s16 *) (arg0 + i * 2 + 0x12)) {
                    return -1;
                }
            }
        }
        idx = func_0209b914((void *) arg0);
        if (idx != -1) {
            *(s16 *) (arg0 + idx * 2 + 0x12) = arg1;
            bit                              = 1 << idx;
            ((Obj *) arg0)->unk_08 |= bit;
            *(s32 *) (arg0 + idx * 4 + 0x28) = 0;
            ((Obj *) arg0)->unk_26 &= ~bit;
        }
        if (((Obj *) arg0)->unk_24 == 0x64 && arg1 == 0xE && func_0209a9ec() != 0) {
            func_0209d57c(arg0, 0xF);
        }
        return idx;
    }
    return -1;
}
