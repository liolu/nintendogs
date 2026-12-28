#include "m2c.h"

#include "globals.h"

extern u8 data_02147d48[];
extern u8 data_02147d5c[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_0210a59c(s32);
s32 func_02106c84(s32);
s32 func_0210a314(void);
s32 func_021084c8(void);

void *func_021069c0(s32 arg0) {
    Obj *p = (Obj *) (data_0215bdfc + 0x160);

    switch (func_0210a59c((s32) data_0215bdfc)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_02106c84(*(s32 *) ((u8 *) p + func_0210a314() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_021084c8();
            }
            return (void *) func_02106c84(*(s32 *) (data_0215bdfc + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_021084c8();
            }
            return (void *) func_02106c84(p->unk_04);
        case 3:
            return (void *) func_021084c8();
        case 4:
            return (void *) data_02147d48;
        case 0:
        default:
            return (void *) data_02147d5c;
    }
}
