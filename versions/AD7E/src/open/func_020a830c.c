#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
} Obj;
void func_020a830c(Obj *arg0, s32 arg1) {
    u32 base                   = arg0->unk_0c;
    *(u32 *) (base + arg1 * 4) = 0;
}
