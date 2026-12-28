#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u16 unk_02;
} Obj;

void func_0208d140(Obj *arg0) {
    arg0->unk_02 = (u16) (arg0->unk_02 & ~2);
    arg0->unk_00 = 1;
}
