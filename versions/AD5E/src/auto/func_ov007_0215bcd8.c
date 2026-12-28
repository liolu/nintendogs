/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    u8 unk_2c[0x1c];
    s32 unk_48;
} Obj;

extern void func_ov007_0215b598(void);
s32 func_020c04f0(void *, void *);

s32 func_ov007_0215bcd8(void) {
    s32 sp0;
    Obj *d;

    d = (Obj *) data_ov007_0215e800;
    if (d->unk_28 != 1) {
        return 0;
    }
    d->unk_48                              = 0;
    ((Unk1 *) data_ov007_0215e800)->unk_2c = 3;
    ((Unk1 *) data_ov007_0215e800)->unk_28 = 4;
    func_020c04f0((void *) func_ov007_0215b598, &sp0);
    return 1;
}
