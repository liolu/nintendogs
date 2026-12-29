/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2264];
    s32 unk_2264;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x369c];
    u8 *unk_36c4;
} Obj;

s32 func_ov003_02156a88(void) {
    u8 *p;
    Unk1 *q;
    s32 v;
    s32 lim;

    p   = data_ov003_0216ac60;
    v   = ((Obj *) p)->unk_24;
    v   = (v + (s32) ((u32) v >> 31)) >> 1;
    lim = 0x32;
    if (v < 0x32) {
        lim = v;
    }
    q = (Unk1 *) (((Obj *) p)->unk_36c4);
    return q->unk_2264 >= lim;
}
