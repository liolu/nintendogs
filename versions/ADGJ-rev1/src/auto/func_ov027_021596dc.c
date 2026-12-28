/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_0211fbec(void *, void *);
extern u8 func_ov027_021591d4;

s32 func_ov027_021596dc(void) {
    s32 sp0;

    if (((Obj *) data_ov027_02159bb0)->unk_1c != 1) {
        return 0;
    }
    ((Obj *) data_ov027_02159bb0)->unk_1c = 0;
    return func_0211fbec(&func_ov027_021591d4, &sp0);
}
