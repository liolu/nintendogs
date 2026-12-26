#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;
extern void *data_0215a04c;
s32 func_0212162c(s32 arg0) {
    s32 result = 0;

    if (arg0 == 0x30000) {
        func_01ffdb08((s32) ((Obj *) data_0215a04c)->unk_1c);
        func_0202816c();
        result = func_020cf098() + 0xC;
    }
    return result;
}
