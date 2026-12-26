#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x15];
    s16 unk_20;
} Obj;

extern void *data_0214da84;

s32 func_02021fd0(s32 arg0) {
    if (arg0 == ((Obj *) data_0214da84)->unk_0a) {
        return (s32) ((Obj *) data_0214da84)->unk_20;
    }
    return -1;
}
