#include "m2c.h"

#include "globals.h"

extern u8 data_0214a078[];
extern u8 data_0214a08c[];

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
s32 func_0210b27c(s32);
s32 func_0210795c(s32);
s32 func_0210aff4(void);
s32 func_021091a8(void);

void *func_02107698(s32 arg0) {
    Obj *p = (Obj *) (data_0215ee14 + 0x160);

    switch (func_0210b27c((s32) data_0215ee14)) {
        case 1:
            if (arg0 == 0) {
                return (void *) func_0210795c(*(s32 *) ((u8 *) p + func_0210aff4() * 4 + 4));
            }
            if (arg0 == 0xA) {
                return (void *) func_021091a8();
            }
            return (void *) func_0210795c(*(s32 *) (data_0215ee14 + arg0 * 4 + 0x164));
        case 2:
            if (arg0 == 0xA) {
                return (void *) func_021091a8();
            }
            return (void *) func_0210795c(p->unk_04);
        case 3:
            return (void *) func_021091a8();
        case 4:
            return (void *) data_0214a078;
        case 0:
        default:
            return (void *) data_0214a08c;
    }
}
