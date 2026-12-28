#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

s32 func_0208948c(Obj *arg0, s32 arg1) {
    return (arg1 * 6) + ((s32) arg0 + arg0->unk_08);
}
