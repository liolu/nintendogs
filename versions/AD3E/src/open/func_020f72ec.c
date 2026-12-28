#include "m2c.h"

#include "globals.h"

extern u8 data_02144dd8[];
extern u8 data_02144dec[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_020fad44(s32);
s32 func_020f75b0(s32);
s32 func_020faabc(void);
s32 func_020f8c70(void);

void *func_020f72ec(s32 arg0) {
    Obj *p = (Obj *) (data_0215a008 + 0x160);

    switch (func_020fad44((s32) data_0215a008)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_020f75b0(*(s32 *) ((u8 *) p + func_020faabc() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_020f8c70();
            }
            return (void *) func_020f75b0(*(s32 *) (data_0215a008 + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_020f8c70();
            }
            return (void *) func_020f75b0(p->unk_04);
        case 3:
            return (void *) func_020f8c70();
        case 4:
            return (void *) data_02144dd8;
        case 0:
        default:
            return (void *) data_02144dec;
    }
}
