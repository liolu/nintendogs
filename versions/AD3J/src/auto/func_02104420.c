/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"
typedef struct {
    u8 pad_0[0x834];
    s64 unk_834;
    u8 unk_83c[6];
} Obj;
s64 func_021017dc(s64 *arg0, s32 arg1, s32 arg2);

static inline s32 IsSet(Obj *p) {
    s32 ret = 0;
    s16 i;
    for (i = 0; i < 6; i++) {
        if (p->unk_83c[i] != 0) {
            ret = 1;
            break;
        }
    }
    return ret;
}

s32 func_02104420(Obj *arg0, s32 arg1, s32 arg2) {
    s32 result = 0;

    if (IsSet(arg0)) {
        if (func_021017dc(&arg0->unk_834, arg1, arg2) >= 0x708) {
            result = 1;
        }
    } else {
        result = 1;
    }
    return result;
}
