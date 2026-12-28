#include "m2c.h"

#include "globals.h"

extern u8 data_021485dc[];
extern u8 data_021485f0[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_0210a828(s32);
s32 func_02106f08(s32);
s32 func_0210a5a0(void);
s32 func_02108754(void);

void *func_02106c44(s32 arg0) {
    Obj *p = (Obj *) (data_0215becc + 0x160);

    switch (func_0210a828((s32) data_0215becc)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_02106f08(*(s32 *) ((u8 *) p + func_0210a5a0() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_02108754();
            }
            return (void *) func_02106f08(*(s32 *) (data_0215becc + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_02108754();
            }
            return (void *) func_02106f08(p->unk_04);
        case 3:
            return (void *) func_02108754();
        case 4:
            return (void *) data_021485dc;
        case 0:
        default:
            return (void *) data_021485f0;
    }
}
