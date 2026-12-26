/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

s32 func_020c02ac(void *, void *);
extern void *data_ov028_0215c030;
extern u8 func_ov028_0215b654;

s32 func_ov028_0215bb5c(void) {
    s32 sp0;

    if (((Obj *) data_ov028_0215c030)->unk_1c != 1) {
        return 0;
    }
    ((Obj *) data_ov028_0215c030)->unk_1c = 0;
    return func_020c02ac(&func_ov028_0215b654, &sp0);
}
