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

extern void func_ov007_021592e8(void);
s32 func_0211d54c(void *, void *);

s32 func_ov007_02159a28(void) {
    s32 sp0;
    Obj *d;

    d = (Obj *) data_ov007_0215bf20;
    if (d->unk_28 != 1) {
        return 0;
    }
    d->unk_48                              = 0;
    ((Unk1 *) data_ov007_0215bf20)->unk_2c = 3;
    ((Unk1 *) data_ov007_0215bf20)->unk_28 = 4;
    func_0211d54c((void *) func_ov007_021592e8, &sp0);
    return 1;
}
