#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_02088610(Obj *arg0, s32 arg1) {
    arg0->unk_6c = arg1;
}
