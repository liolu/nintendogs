#include "m2c.h"

#include "globals.h"

extern u8 data_02145568[];
extern u8 data_0214557c[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_020e6fc0(s32);
s32 func_020e36a0(s32);
s32 func_020e6d38(void);
s32 func_020e4eec(void);

void *func_020e33dc(s32 arg0) {
    Obj *p = (Obj *) (data_0215ba08 + 0x160);

    switch (func_020e6fc0((s32) data_0215ba08)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_020e36a0(*(s32 *) ((u8 *) p + func_020e6d38() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_020e4eec();
            }
            return (void *) func_020e36a0(*(s32 *) (data_0215ba08 + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_020e4eec();
            }
            return (void *) func_020e36a0(p->unk_04);
        case 3:
            return (void *) func_020e4eec();
        case 4:
            return (void *) data_02145568;
        case 0:
        default:
            return (void *) data_0214557c;
    }
}
