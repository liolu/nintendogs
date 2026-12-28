#include "m2c.h"

#include "globals.h"

extern u8 data_02147e1c[];
extern u8 data_02147e30[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_0210a554(s32);
s32 func_02106c3c(s32);
s32 func_0210a2cc(void);
s32 func_02108480(void);

void *func_02106978(s32 arg0) {
    Obj *p = (Obj *) (data_0215bf9c + 0x160);

    switch (func_0210a554((s32) data_0215bf9c)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_02106c3c(*(s32 *) ((u8 *) p + func_0210a2cc() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_02108480();
            }
            return (void *) func_02106c3c(*(s32 *) (data_0215bf9c + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_02108480();
            }
            return (void *) func_02106c3c(p->unk_04);
        case 3:
            return (void *) func_02108480();
        case 4:
            return (void *) data_02147e1c;
        case 0:
        default:
            return (void *) data_02147e30;
    }
}
