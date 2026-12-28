#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void *func_ov009_0215f954(Obj *arg0) {
    return (u8 *) arg0 + arg0->unk_04;
}
