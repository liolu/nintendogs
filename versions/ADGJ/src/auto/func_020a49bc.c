/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
} Obj;

s32 func_020a49bc(Obj *arg0) {
    if (arg0->unk_02 & 1) {
        return arg0->unk_04 + (arg0->unk_00 * 0x10);
    }
    return arg0->unk_04 + (arg0->unk_00 * 8);
}
