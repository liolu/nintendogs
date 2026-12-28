#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;
s32 func_02078be4(Obj *arg0) {
    return (u32) arg0 + *(s32 *) ((u32) arg0 + arg0->unk_0c);
}
