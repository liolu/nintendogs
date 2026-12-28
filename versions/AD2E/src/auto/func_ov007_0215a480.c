/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct G {
    u8 unk_00[0x18];
    void (*f18)(void *);
    u8 pad1c[0xC];
    s32 f28;
    s32 f2C;
    u8 pad30[8];
    s16 f38;
    u8 pad3a[2];
    s32 f3C;
} G;

s32 func_020bfcc4(void *);

void func_ov007_0215a480(u16 *arg0) {
    if (func_020bfcc4(arg0) == 0) {
        return;
    }
    if (arg0[2] != 10) {
        if (arg0[2] == 11) {
            return;
        }
        if (arg0[2] == 12) {
            return;
        }
        return;
    }
    switch (((G *) data_ov007_0215e7e0)->f2C) {
        case 1:
            if (((G *) data_ov007_0215e7e0)->f38 == 0) {
                ((G *) data_ov007_0215e7e0)->f38 = 1;
            }
            break;
        case 2:
        case 3:
            ((G *) data_ov007_0215e7e0)->f3C = 1;
            ((G *) data_ov007_0215e7e0)->f28 = ((G *) data_ov007_0215e7e0)->f2C;
            if (((G *) data_ov007_0215e7e0)->f18 != NULL) {
                ((G *) data_ov007_0215e7e0)->f18(arg0);
            }
            break;
        default:
            break;
    }
}
