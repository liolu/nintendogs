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

extern void func_ov026_02158064(void);
s32 func_02085740(void *, s32, void *);

s32 func_ov026_0215858c(void) {
    s32 sp0;

    if (((Obj *) data_ov026_02158a10)->unk_1c != 0) {
        return 0;
    }
    ((Obj *) data_ov026_02158a10)->unk_20 = 1;
    ((Obj *) data_ov026_02158a10)->unk_28 = 0;
    ((Obj *) data_ov026_02158a10)->unk_24 = 0;
    ((Obj *) data_ov026_02158a10)->unk_26 = 0;
    return func_02085740((void *) func_ov026_02158064, 2, &sp0);
}
