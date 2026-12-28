/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
} Obj;

s32 func_02074d1c(Obj *arg0, s32 arg1) {
    if ((u32) arg1 >= (u32) arg0->unk_00) {
        return 0;
    }
    if (arg0->unk_02 & 1) {
        return arg0->unk_04 + (arg1 * 0x10);
    }
    return arg0->unk_04 + (arg1 * 8);
}
