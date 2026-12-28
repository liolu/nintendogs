/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
} Obj;

s32 func_020c04f0(M2C_UNK *, M2C_UNK *);
extern void func_ov007_0215b8dc(void);

s32 func_ov007_0215bd44(void) {
    M2C_UNK sp0;

    if (((Obj *) data_ov007_0215e800)->unk_28 == 1) {
        ((Obj *) data_ov007_0215e800)->unk_28 = 4;
        if (func_020c04f0((M2C_UNK *) func_ov007_0215b8dc, &sp0) == 0) {
            return 0;
        }
        ((Obj *) data_ov007_0215e800)->unk_2c = 0;
        return 1;
    }
    return 0;
}
