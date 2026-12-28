#include "m2c.h"

#include "globals.h"

extern u8 data_0213e7c4[];
extern u8 data_0213e7d8[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_020eb44c(s32);
s32 func_020e857c(s32);
s32 func_020eb1c8(void);
s32 func_020e9440(void);

void *func_020e82b8(s32 arg0) {
    Obj *p = (Obj *) (data_0215563c + 0x160);

    switch (func_020eb44c((s32) data_0215563c)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_020e857c(*(s32 *) ((u8 *) p + func_020eb1c8() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_020e9440();
            }
            return (void *) func_020e857c(*(s32 *) (data_0215563c + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_020e9440();
            }
            return (void *) func_020e857c(p->unk_04);
        case 3:
            return (void *) func_020e9440();
        case 4:
            return (void *) data_0213e7c4;
        case 0:
        default:
            return (void *) data_0213e7d8;
    }
}
