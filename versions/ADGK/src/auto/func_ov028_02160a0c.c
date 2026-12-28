/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
    s16 unk_24;
    s16 unk_26;
    s32 unk_28;
} Obj;

extern void func_ov028_021604e4(void);
s32 func_020d7884(void *, s32, void *);

s32 func_ov028_02160a0c(void) {
    s32 sp0;

    if (((Obj *) data_ov028_02160e90)->unk_1c != 0) {
        return 0;
    }
    ((Obj *) data_ov028_02160e90)->unk_20 = 1;
    ((Obj *) data_ov028_02160e90)->unk_28 = 0;
    ((Obj *) data_ov028_02160e90)->unk_24 = 0;
    ((Obj *) data_ov028_02160e90)->unk_26 = 0;
    return func_020d7884((void *) func_ov028_021604e4, 2, &sp0);
}
