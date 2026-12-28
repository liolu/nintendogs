#include "m2c.h"

#include "globals.h"

extern u8 data_02147a64[];
extern u8 data_02147a78[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_0211472c(s32);
s32 func_02110f98(s32);
s32 func_021144a4(void);
s32 func_02112658(void);

void *func_02110cd4(s32 arg0) {
    Obj *p = (Obj *) (data_0215a05c + 0x160);

    switch (func_0211472c((s32) data_0215a05c)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_02110f98(*(s32 *) ((u8 *) p + func_021144a4() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_02112658();
            }
            return (void *) func_02110f98(*(s32 *) (data_0215a05c + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_02112658();
            }
            return (void *) func_02110f98(p->unk_04);
        case 3:
            return (void *) func_02112658();
        case 4:
            return (void *) data_02147a64;
        case 0:
        default:
            return (void *) data_02147a78;
    }
}
