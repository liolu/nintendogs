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

extern void func_ov007_0215d344(void);
s32 func_020d69e4(void *, void *);

s32 func_ov007_0215da84(void) {
    s32 sp0;
    Obj *d;

    d = (Obj *) data_ov007_02160be0;
    if (d->unk_28 != 1) {
        return 0;
    }
    d->unk_48                              = 0;
    ((Unk1 *) data_ov007_02160be0)->unk_2c = 3;
    ((Unk1 *) data_ov007_02160be0)->unk_28 = 4;
    func_020d69e4((void *) func_ov007_0215d344, &sp0);
    return 1;
}
