#include "m2c.h"

#include "globals.h"

extern u8 data_02142554[];
extern u8 data_02142568[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_020e6ed4(s32);
s32 func_020e3c3c(s32);
s32 func_020e6c50(void);
s32 func_020e4e58(void);

void *func_020e3978(s32 arg0) {
    Obj *p = (Obj *) (data_02154a94 + 0x160);

    switch (func_020e6ed4((s32) data_02154a94)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_020e3c3c(*(s32 *) ((u8 *) p + func_020e6c50() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_020e4e58();
            }
            return (void *) func_020e3c3c(*(s32 *) (data_02154a94 + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_020e4e58();
            }
            return (void *) func_020e3c3c(p->unk_04);
        case 3:
            return (void *) func_020e4e58();
        case 4:
            return (void *) data_02142554;
        case 0:
        default:
            return (void *) data_02142568;
    }
}
