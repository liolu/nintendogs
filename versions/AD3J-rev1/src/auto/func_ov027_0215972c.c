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

extern void func_ov027_02159204(void);
s32 func_0211fc8c(void *, s32, void *);

s32 func_ov027_0215972c(void) {
    s32 sp0;

    if (((Obj *) data_ov027_02159bb0)->unk_1c != 0) {
        return 0;
    }
    ((Obj *) data_ov027_02159bb0)->unk_20 = 1;
    ((Obj *) data_ov027_02159bb0)->unk_28 = 0;
    ((Obj *) data_ov027_02159bb0)->unk_24 = 0;
    ((Obj *) data_ov027_02159bb0)->unk_26 = 0;
    return func_0211fc8c((void *) func_ov027_02159204, 2, &sp0);
}
