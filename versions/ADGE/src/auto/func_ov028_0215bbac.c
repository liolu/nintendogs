/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
    s16 unk_24;
    s16 unk_26;
    s32 unk_28;
} Obj;

extern u8 *data_ov028_0215c030;
extern void func_ov028_0215b684(void);
s32 func_020c0354(void *, s32, void *);

s32 func_ov028_0215bbac(void) {
    s32 sp0;

    if (((Obj *) data_ov028_0215c030)->unk_1c != 0) {
        return 0;
    }
    ((Obj *) data_ov028_0215c030)->unk_20 = 1;
    ((Obj *) data_ov028_0215c030)->unk_28 = 0;
    ((Obj *) data_ov028_0215c030)->unk_24 = 0;
    ((Obj *) data_ov028_0215c030)->unk_26 = 0;
    return func_020c0354((void *) func_ov028_0215b684, 2, &sp0);
}
